#include <stdio.h>
#include <Arduino.h>
// entradas do sensor e do Led 
const int sensor_de_presenca = 2;
const int LED = 3;
//variavel que contabiliza a detecção do sensor
int detect = 0;
// lista das entradas do arduino para cada segmento
int segmento[7] = {4, 5, 6, 7, 8, 9, 10};

// Matriz binaria para os numeros do display de sete segmentos.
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
//setando as entradas e saídas dos pinos
  pinMode(sensor_de_presenca, INPUT);
  pinMode(LED, OUTPUT);
//setando os pinos do display
  for(int i = 0; i < 7; i++){
    pinMode(segmento[i], OUTPUT);
  }

}

void loop() {
//estrutura de contagem
  delay(1000);
  if(digitalRead(sensor_de_presenca) == LOW){
  detect++;
}
//estrutura que mostra o numero atual no display
for(int o = 0; o < 7; o++){
  digitalWrite(segmento[o], numero[detect][o]);
}
// estrutura que liga o led e reseta a contagem
  if(detect == 9){
    digitalWrite(LED, HIGH);
  }
  else if(detect > 9){
    detect = 1;
  }
  else{
    digitalWrite(LED, LOW);
  }
// estutura que prende o sistema para não haver mais de uma contagem do mesmo objeto
while(digitalRead(sensor_de_presenca) == LOW);

}
