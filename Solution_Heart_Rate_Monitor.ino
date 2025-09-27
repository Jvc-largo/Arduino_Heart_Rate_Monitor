#include "Adafruit_CircuitPlayground.h"

 

int lightSensor = 0; 

int ppg = 0; 

 

void setup() { 

  Serial.begin(115200); 

  Serial.println("Circuit Playground Express PPG"); 

  CircuitPlayground.begin(); 


  CircuitPlayground.setPixelColor(1,0,255,0); 

} 

 

void loop() { 

  lightSensor = CircuitPlayground.lightSensor(); 

  ppg = 1024 - lightSensor; 

  Serial.println(ppg); 

  delay(100);  

}