/*Pot 4 controls on/off. It also controls tones or direct mapping between resistance and frequency. 
Test to see how the ide and git work together.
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

int notes[] = { 0,
NOTE_C4, NOTE_CS4, NOTE_D4, NOTE_DS4, NOTE_E4, NOTE_F4, NOTE_FS4, NOTE_G4, NOTE_GS4, NOTE_A4, NOTE_AS4, NOTE_B4,
NOTE_C5, NOTE_CS5, NOTE_D5, NOTE_DS5, NOTE_E5, NOTE_F5, NOTE_FS5, NOTE_G5, NOTE_GS5, NOTE_A5, NOTE_AS5, NOTE_B5,
NOTE_C6, NOTE_CS6, NOTE_D6, NOTE_DS6, NOTE_E6, NOTE_F6, NOTE_FS6, NOTE_G6, NOTE_GS6, NOTE_A6, NOTE_AS6, NOTE_B6,
NOTE_C7, NOTE_CS7, NOTE_D7, NOTE_DS7, NOTE_E7, NOTE_F7, NOTE_FS7, NOTE_G7, NOTE_GS7, NOTE_A7, NOTE_AS7, NOTE_B7
};

int program = 1; //1=C-major scale, 2=Variable pitch.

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

Serial.println("Program: ");
Serial.println(program);
  if(program==1)
  {
    if(pitch1<200)
    {
     // Serial.println("pitch 1 is below 200");
      tone1.stop();
    }
    else if(pitch1 > 200 && pitch1 < 300)
    {
       // Serial.println("C4");
        tone1.play(NOTE_C4);
    }
    else if(pitch1 > 300 && pitch1 < 400)
    {
     // Serial.println("D4");
    tone1.play(NOTE_D4);
    }
    else if(pitch1 > 400 && pitch1 < 500)
    {
     // Serial.println("E4");
    tone1.play(NOTE_E4);
    }
        else if(pitch1 > 500 && pitch1 < 600)
    {
      Serial.println("F4");
    tone1.play(NOTE_F4);
    }
          else if(pitch1 > 600 && pitch1 < 700)
    {
      Serial.println("G4");
    tone1.play(NOTE_G4);
    }
    else if(pitch1 > 700 && pitch1 < 800)
    {
      Serial.println("A4");
    tone1.play(NOTE_A4);
    }
    else if(pitch1 > 800 && pitch1 < 900)
    {
      Serial.println("B4");
    tone1.play(NOTE_B4);
    }
    else if(pitch1 > 900 && pitch1 < 1000)
    {
      Serial.println("C5");
    tone1.play(NOTE_C5);
    }
    //
    if(pitch2<200)
    {
      //Serial.println("pitch 1 is below 200");
      tone2.stop();
    }
    else if(pitch2 > 200 && pitch2 < 300)
    {
        Serial.println("C5");
        tone2.play(NOTE_C5);
    }
    else if(pitch2 > 300 && pitch2 < 400)
    {
      Serial.println("D5");
    tone2.play(NOTE_D5);
    }
    else if(pitch2 > 400 && pitch2 < 500)
    {
      Serial.println("E5");
    tone2.play(NOTE_E5);
    }
        else if(pitch2 > 500 && pitch2 < 600)
    {
      Serial.println("F5");
    tone2.play(NOTE_F5);
    }
          else if(pitch2 > 600 && pitch2 < 700)
    {
      Serial.println("G5");
    tone2.play(NOTE_G5);
    }
    else if(pitch2 > 700 && pitch2 < 800)
    {
      Serial.println("A5");
    tone2.play(NOTE_A5);
    }
    else if(pitch2 > 800 && pitch2 < 900)
    {
      Serial.println("B5");
    tone2.play(NOTE_B5);
    }
    else if(pitch2 > 900 && pitch2 < 1000)
    {
      Serial.println("C6");
    tone2.play(NOTE_C6);
    }
    //
if(pitch3<200)
    {
      //Serial.println("pitch 1 is below 200");
      tone3.stop();
    }
    else if(pitch3 > 200 && pitch3 < 300)
    {
        Serial.println("C4");
        tone3.play(NOTE_C4);
    }
    else if(pitch3 > 300 && pitch3 < 400)
    {
      Serial.println("D4");
    tone3.play(NOTE_D4);
    }
    else if(pitch3 > 400 && pitch3 < 500)
    {
      Serial.println("E4");
    tone3.play(NOTE_E4);
    }
        else if(pitch3 > 500 && pitch3 < 600)
    {
      Serial.println("F4");
    tone3.play(NOTE_F4);
    }
          else if(pitch3 > 600 && pitch3 < 700)
    {
      Serial.println("G4");
    tone3.play(NOTE_G4);
    }
    else if(pitch3 > 700 && pitch3 < 800)
    {
      Serial.println("A4");
    tone3.play(NOTE_A4);
    }
    else if(pitch3 > 800 && pitch3 < 900)
    {
      Serial.println("B4");
    tone3.play(NOTE_B4);
    }
    else if(pitch3 > 900 && pitch3 < 1000)
    {
      Serial.println("C5");
    tone3.play(NOTE_C5);
    }
  }
  
  if(program==2)
  {
    if(pitch1<200)
    {
      Serial.println("pitch 1 is below 200");
      tone1.stop();
    }
    else 
    {
        tone1.play(pitch1);
    }
    if(pitch2<200)
    {
      Serial.println("pitch 2 is below 200");
      tone2.stop();
    }
    else 
    {
        tone2.play(int(pitch2/2));//dividing pitch by 2 puts it an octave down. The more powerful speaker is on tone 2, so setting it to act as a base.
    }
    if(pitch3<200)
    {
      Serial.println("pitch 3 is below 200");
      tone3.stop();
    }
    else 
    {
        tone3.play(pitch3);
    }
  }
  //
  if(pitch4<500)
  {

   // Serial.println("pitch 4 is below 500 - tones on knobs.");
    program=1;
  }
  else if(pitch4 > 500)
  {
    Serial.println("pitch 4 is above 500 - variable frequency on knobs.");
    program=2;
  //tone3.play(NOTE_B3);
  }

  //tone3.play(440);
}
