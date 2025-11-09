
int laq = 2;  // low air quality indic
int haq = 4;  // good air quality inic
int measurePin = A0; //Connect dust sensor to Arduino A0 pin
int ledPower = 3;   //Connect 3 led driver pins of dust sensor to Arduino D2
int pos = 0;    // variable to store the servo position
float saq = 15;// the standared air quality
#include <Servo.h>

Servo ms;  // create servo object to control a servo
Servo ys;

int samplingTime = 280;
int deltaTime = 40;
int sleepTime = 9680;

float voMeasured = 0;
float calcVoltage = 0;
float dustDensity = 0;

void setup(){
  Serial.begin(9600);
  pinMode(ledPower,OUTPUT);
  pinMode(laq,OUTPUT);
  pinMode(haq,OUTPUT);
  ms.attach(9);  // attaches the servo on pin 9 to the servo object
  ys.attach(6);

}

void loop(){
  digitalWrite(ledPower,LOW); // power on the LED
  delayMicroseconds(samplingTime);

  voMeasured = analogRead(measurePin); // read the dust value

  delayMicroseconds(deltaTime);
  digitalWrite(ledPower,HIGH); // turn the LED off
  delayMicroseconds(sleepTime);

  // 0 - 5V mapped to 0 - 1023 integer values
  // recover voltage
  calcVoltage = voMeasured * (5.0 / 1024.0);


  dustDensity = 170 * calcVoltage - 0.1;
  if (dustDensity > saq) {
     digitalWrite(laq, HIGH);
     digitalWrite(haq, LOW);
     ys.write(97); 
     ms.write(85);     
     // dome open
     // tell servo to go to position in variable 'pos'
  } else {
     digitalWrite(haq, HIGH);
     digitalWrite(laq, LOW);
     ys.write(17); 
     ms.write(165); 
     //close the dome
  }
  
  Serial.println(dustDensity); // unit: ug/m3
  Serial.println("dustDensity   "); // unit: ug/m3

  delay(1000);
}
