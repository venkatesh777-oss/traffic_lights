const int redled=9;
const int yellowled=8;
const int greenled=7;

void setup() {
  //setup of all leds modes
  pinMode(redled, OUTPUT);
  pinMode(yellowled, OUTPUT);
  pinMode(greenled, OUTPUT);
}

void loop() {
  //red light on for 3 seconds
  digitalWrite(redled, HIGH);
  delay(3000);
  digitalWrite(redled, LOW);

  //yellow light blinks for 5 times
for (int i=0;i<5;i++)
{
  digitalWrite(yellowled, HIGH);
  delay(500);
  digitalWrite(yellowled, LOW);
  delay(500);
  
  }
//green light on for 5 seconds
  digitalWrite(greenled, HIGH);
  delay(5000);
  digitalWrite(greenled, LOW);
}
