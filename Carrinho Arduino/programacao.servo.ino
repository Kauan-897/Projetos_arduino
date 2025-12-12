#include <SoftwareSerial.h>
#include <Servo.h>

int posicao = 90;

Servo direita1;
SoftwareSerial serial1(10, 11); // RX, TX

int motor1 = 36;
int motor2 = 35;

String textoRecebido = "";
unsigned long delay1 = 0;

void setup() {
  pinMode(13,OUTPUT);
  serial1.begin(9600);
  Serial.begin(9600);
  direita1.attach(34);
  pinMode(motor1,OUTPUT);
  pinMode(motor2,OUTPUT);
}

void loop() {
  char caracter;
  
  if (Serial.available()) {
     caracter = Serial.read();
     textoRecebido += caracter;
     delay1 = millis();
  }

  if (((millis() - delay1) > 10) && (textoRecebido != "")) {
     serial1.print(textoRecebido);   
     textoRecebido = "";
  }


  if (serial1.available()) {
     caracter = serial1.read();
     Serial.print(caracter);  
  }
  if(caracter =='a' && posicao > 0){
    Serial.println(posicao);
    digitalWrite(13,1);
    digitalWrite  (motor1,1);  
    direita1.write(posicao);
    posicao--;
    delay(100);
  }
  if(caracter =='b' && posicao <180){
    Serial.println(posicao);
    digitalWrite(13,0);
    direita1.write(posicao);
    digitalWrite  (motor2,1);
    posicao++;
    delay(100);
  }
  if(caracter =='c'){
    Serial.println(posicao);
    digitalWrite(13,0);
    direita1.write(posicao);
    digitalWrite  (motor2,1);
    posicao = 0;
    delay(100);
  }
  if(caracter =='v'){
    Serial.println(posicao);
    digitalWrite(13,1);
    direita1.write(posicao);
    digitalWrite  (motor1,1);
    posicao = 180;
    delay(100);
  }
   if(caracter =='s'){
    Serial.println(posicao);
    digitalWrite(13,1);
    digitalWrite  (motor2,1);
    direita1.write(posicao);
    posicao = 90;
    delay(100);
  }
}
