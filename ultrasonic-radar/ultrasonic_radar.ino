// Ultrasonic radar: HC-SR04 on a servo sweeping 0-180 degrees, distance on a 16x2 LCD,
// LED on when an object is between 5 and 40 cm.
// Transcribed from the screenshots in the project report (Arduino IDE 1.8.13,
// radar_returns2.0); the original .ino file was not preserved. The screenshots end
// inside the sweep loop: the lines marked [completed] close the code and are not
// from the original. The Processing radar-display sketch is not in the report.

#include "LiquidCrystal.h" //lcd libary
#include <Servo.h>
LiquidCrystal lcd(2, 3, 4, 5, 6, 7);   //LCD object Parameters: (rs, enable, d4, d5, d6, d7)
Servo myservo;
const int trigPin = 12; //trig pin connection
const int echoPin = 11;  //echopin connection
int led = 13;
long duration;
int distanceCm;
float liquid;
int pos = 0;

void setup() {      // setup perameter
lcd.begin(16,2);
pinMode(led, OUTPUT);
pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT);
lcd.setCursor(0,0);
lcd.print("  Distance    ");
lcd.setCursor(0,1);
lcd.print("  Measurement  ");
// (one or more lines hidden between two screenshots)
lcd.setCursor(0,0);
lcd.setCursor(0,1);
delay(2000);
lcd.clear();
myservo.attach(9);
}

void loop() {   // loop of flow program
digitalWrite(trigPin, LOW);
delayMicroseconds(2);
digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);
duration = pulseIn(echoPin, HIGH);
distanceCm= duration*0.034/2;
if( 5 < distanceCm && distanceCm <40)
{
  digitalWrite(led,HIGH);
}
else
{
  digitalWrite(led,LOW);
}
lcd.setCursor(0,0);
lcd.print("Distance Measur.");
delay(10);
lcd.setCursor(0,1);
lcd.print("Distance:");
lcd.print(distanceCm);
lcd.print(" Cm ");
delay(10);
for (pos = 0; pos <= 180; pos += 1) { // goes from 0 degrees to 180 degrees
    // in steps of 1 degree
    myservo.write(pos);              // tell servo to go to position in variable 'pos'
    delay(15);                       // waits 15 ms for the servo to reach the position
  }                                  // [completed]
}                                    // [completed]
