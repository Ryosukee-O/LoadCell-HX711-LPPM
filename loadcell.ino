#include <HX711_ADC.h>
const int HX711_dout = 3;
const int HX711_sck = 2;

//HX711 constructor:
HX711_ADC LoadCell (HX711_dout, HX711_sck);

void setup() {
Serial.begin(9600);
LoadCell.begin();
LoadCell.start(2000);
LoadCell.setCalFactor(1.0);

}

void loop() {
LoadCell.update();
float i = LoadCell.getData();
if(i<0){i=0;}
Serial.print("Weight[g]: ");
Serial.println(i);
}
