#include <SoftwareSerial.h>
#include <Servo.h>

SoftwareSerial serial1(10, 11); // RX, TX

String textoRecebido = "";
unsigned long delay1 = 0;

//posicao para atacar
int attack1 = 90;
int attack2 = 90;

int ml,mr;

// motores
const int entrada1 = 2; // motor um 
const int potencia1 = 3;
const int reversao1 = 4;

const int entrada2 = 5; // motor dois
const int potencia2 = 6;
const int reversao2 = 7;

Servo atacar1;
Servo atacar2;


void setup() {
  pinMode(13,OUTPUT);
  serial1.begin(9600);
  Serial.begin(9600);

  pinMode(entrada1, OUTPUT); // motor um
  pinMode(potencia1, OUTPUT);
  pinMode(reversao1, OUTPUT);
  
  pinMode(entrada2, OUTPUT); // motor dois
  pinMode(potencia2, OUTPUT);
  pinMode(reversao2, OUTPUT);
  
  atacar1.attach(30);
  atacar2.attach(31);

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
  if(caracter =='F'){
   digitalWrite(13,1);
   ml = 255;
   mr = 255;
   
   digitalWrite(entrada1, HIGH);
   digitalWrite(potencia1, LOW);
   digitalWrite(reversao1, ml); //liga o motor na velocidade descrita 
   delay(100);
  
   digitalWrite(entrada2, HIGH);
   digitalWrite(potencia2, mr); //liga o motor na velocidade descrita 
   digitalWrite(reversao2, LOW);
   delay(100);
  }
  if(caracter =='B'){
   digitalWrite(13,0);
   ml = 255;
   mr = 255;
   
   digitalWrite(entrada1, HIGH);
   digitalWrite(potencia1, ml); //liga o motor na velocidade descrita 
   digitalWrite(reversao1, LOW);
   delay(100);
   
   digitalWrite(entrada2, HIGH);
   digitalWrite(potencia2, LOW);
   digitalWrite(reversao2, mr); //liga o motor na velocidade descrita 
   delay(100);
  }
  if(caracter == 'L'){
   ml = 255;
   mr = 50;// deixei 50 para o motor não desligar do nada, para dar uma suavizada na hora de virar
   
   digitalWrite(entrada1, HIGH);
   digitalWrite(potencia1, LOW);
   digitalWrite(reversao1, ml); //liga o motor na velocidade descrita 
   delay(100);
  
   digitalWrite(entrada2, HIGH);
   digitalWrite(potencia2, mr); //liga o motor na velocidade descrita 
   digitalWrite(reversao2, LOW);
   delay(100);
    
    }
    if(caracter == 'R'){
    ml = 50;// deixei 50 para o motor não desligar do nada, para dar uma suavizada na hora de virar
    mr = 255;
   
    digitalWrite(entrada1, HIGH);
    digitalWrite(potencia1, LOW);
    digitalWrite(reversao1, ml); //liga o motor na velocidade descrita 
    delay(100);
  
    digitalWrite(entrada2, HIGH);
    digitalWrite(potencia2, mr); //liga o motor na velocidade descrita 
    digitalWrite(reversao2, LOW);
    delay(100);
    }
    if(caracter == 'G'){
    ml = 255;
    mr = 127; // dividi 255 por 2 e coloquei o resultado
   
    digitalWrite(entrada1, HIGH);
    digitalWrite(potencia1, LOW);
    digitalWrite(reversao1, ml); //liga o motor na velocidade descrita 
    delay(100);
  
    digitalWrite(entrada2, HIGH);
    digitalWrite(potencia2, mr); //liga o motor na velocidade descrita 
    digitalWrite(reversao2, LOW);
    delay(100);
    }
    if(caracter == 'I'){
    ml = 127; // dividi 255 por 2 e coloquei o resultado
    mr = 255;
   
    digitalWrite(entrada1, HIGH);
    digitalWrite(potencia1, LOW);
    digitalWrite(reversao1, ml); //liga o motor na velocidade descrita 
    delay(100);
  
    digitalWrite(entrada2, HIGH);
    digitalWrite(potencia2, mr); //liga o motor na velocidade descrita 
    digitalWrite(reversao2, LOW);
    delay(100);
    }
        if(caracter == 'H'){// vai para tras e para para direita ao mesmo tempo
    ml = 255;
    mr = 127;// dividi 255 por 2 e coloquei o resultado
   
    digitalWrite(entrada1, HIGH);
    digitalWrite(potencia1, ml); //liga o motor na velocidade descrita 
    digitalWrite(reversao1, LOW);
    delay(100);
  
    digitalWrite(entrada2, HIGH);
    digitalWrite(potencia2, LOW);
    digitalWrite(reversao2, mr); //liga o motor na velocidade descrita 
    delay(100);
    }
    if(caracter == 'J'){ // vai para tras e para para esquerda ao mesmo tempo
    ml = 127; // dividi 255 por 2 e coloquei o resultado
    mr = 255;
   
    digitalWrite(entrada1, HIGH);
    digitalWrite(potencia1, ml); //liga o motor na velocidade descrita 
    digitalWrite(reversao1, LOW);
    delay(100);
  
    digitalWrite(entrada2, HIGH);
    digitalWrite(potencia2, LOW);
    digitalWrite(reversao2, mr); //liga o motor na velocidade descrita 
    delay(100);
    }
    if(caracter == 'S'){// para tudo
      //adicionar o cervo motor aqui tambem
      
      
    digitalWrite(entrada1, HIGH);
    digitalWrite(potencia1, LOW);
    digitalWrite(reversao1, LOW);
    delay(100);
  
    digitalWrite(entrada2, HIGH);
    digitalWrite(potencia2, LOW);
    digitalWrite(reversao2, LOW); 
    delay(100);  
      }
      if(caracter == 'W'){//liga motor para atacar
      
      attack1 = 0;
      atacar1.write(attack1);          
      }
      if(caracter = 'w'){
      attack1 = 90;
      atacar1.write(attack1);
        }
      if(caracter = 'U'){
      attack2 = 0;
      atacar2.write(attack2);
        }
      if(caracter = 'u'){
      attack2 = 90;
      atacar2.write(attack2);
        }
}
