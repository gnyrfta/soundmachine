/*Pot 4 controls on/off. It also controls tones or direct mapping between resistance and frequency. 
*/
#include <Tone.h>

Tone tone1;
Tone tone2;
Tone tone3;
Tone tone4;

int potPin1 = A5;
int potPin2 = A4;
int potPin3 = A3;
int potPin4 = A2;

void setup() {
  // put your setup code here, to run once:
  tone1.begin(12);
  tone2.begin(11);
  tone3.begin(13);
 // tone1.play(NOTE_A4);
 // tone2.play(NOTE_D4);
  //tone3.play(NOTE_A4,5);  
  Serial.begin(9600);
}

void loop() {
   // Serial.println("Hello World");

  // put your main code here, to run repeatedly:
  int potReading1 = analogRead(potPin1);
  int potReading2 = analogRead(potPin2);
  int potReading3 = analogRead(potPin3);
  int potReading4 = analogRead(potPin4);

  int pitch1 = map(potReading1, 0, 1023, 120, 1500);
  int pitch2 = map(potReading2, 0, 1023, 120, 1500);
  int pitch3 = map(potReading3, 0, 1023, 120, 1500);
  int pitch4 = map(potReading4, 0, 1023, 120, 1500);

 //tone1.play(440);
 //tone2.play(pitch2,1);
 
  if(pitch1<200)
 {
  Serial.println("pitch 1 is below 200");
   tone1.stop();
 }
 else if(pitch1 > 200 && pitch1 < 400)
 {
    Serial.println("pitch 1 is between 200 and 400");
      tone1.play(NOTE_B3);
 }
 else
 {
  Serial.println("pitch 1 is above 400");
 tone1.play(NOTE_C4);
 }
 if(pitch2<200)
 {
  Serial.println("pitch 2 is below 200");
 tone2.stop();
 }
 else if(pitch2 > 200 && pitch2 < 400)
 {
    Serial.println("pitch 2 is between 200 and 400");
   tone2.play(NOTE_B3);
 }
 else
 {
  Serial.println("pitch 2 is above 400");
  tone2.play(NOTE_C4);
 }
 
 if(pitch3<200)
 {
  Serial.println("pitch 3 is below 200");

  tone3.stop();
 }
 else if(pitch3 > 200 && pitch3 < 400)
 {
    Serial.println("pitch 3 is between 200 and 400");

 tone3.play(NOTE_B3);
 }
 else
 {
    Serial.println("pitch 3 is above 400");

 tone3.play(NOTE_C4);
 }
 
  if(pitch4<200)
  {
      Serial.println("pitch 4 is below 200");

  //tone3.stop();
  }
  else if(pitch4 > 200 && pitch4 < 400)
  {
      Serial.println("pitch 4 is between 200 and 400");

  //tone3.play(NOTE_B3);
  }
  else 
  {
      Serial.println("pitch 4 is above 400");

    //tone3.play(NOTE_C4);
  }
  //tone3.play(440);
}
