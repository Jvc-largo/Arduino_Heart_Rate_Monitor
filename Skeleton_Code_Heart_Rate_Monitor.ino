#include "Adafruit_CircuitPlayground.h"

 
// Initialize variables
int lightSensor = 0; 

int ppg = 0; 

 

void setup() { 

  Serial.begin(115200); 

  Serial.println("Circuit Playground Express PPG"); 

  CircuitPlayground.begin(); 

  //TO DO: Pick an LED position & Color and turn it on 

} 


void loop() { 

  // TO DO: Read the light sensor signal 

  // TO DO: Write a function for reflectance photoplethysmography
  // Hint: when we read the signal, is it depicting transmitted light or reflected light?

  // TO DO: Print waveform to the serial console and plotter

  // Delay to allow the sensor to reset
  delay(100);  

}