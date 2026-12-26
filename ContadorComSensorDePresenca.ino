#include <stdio.h>
#include <Arduino.h>

const int sensor_de_presenca = 2;
const int LED = 3;
int detect = 0;

int segmento[7] = {4, 5, 6, 7, 8, 9, 10};

int numero[10][7] = {
        {1,1,1,1,1,1,0},
        {0,1,1,0,0,0,0},
        {1,1,0,1,1,0,1},
        {1,1,1,1,0,0,1},
        {0,1,1,0,0,1,1},
        {1,0,1,1,0,1,1},
        {1,0,1,1,1,1,1},
        {1,1,1,0,0,0,0},
        {1,1,1,1,1,1,1},
        {1,1,1,1,0,1,1}
    };

void setup() {

  pinMode(sensor_de_presenca, INPUT);
  pinMode(LED, OUTPUT);

  for(int i = 0; i < 7; i++){
    pinMode(segmento[i], OUTPUT);
  }

}

void loop() {

  delay(1000);
  if(digitalRead(sensor_de_presenca) == LOW){
  detect++;
}

for(int o = 0; o < 7; o++){
  digitalWrite(segmento[o], numero[detect][o]);
}

  if(detect == 9){
    digitalWrite(LED, HIGH);
  }
  else if(detect > 9){
    detect = 1;
  }
  else{
    digitalWrite(LED, LOW);
  }

while(digitalRead(sensor_de_presenca) == LOW);

}
