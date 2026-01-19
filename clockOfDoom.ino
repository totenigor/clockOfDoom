 // Buttons
 
int bUp = 2;
int bLeft = 3;
int bRight = 4;
int bShoot = 5;
int bells = 6;

int lastUp = HIGH;
int lastLeft = HIGH;
int lastRight = HIGH;
int lastShoot = HIGH;


void setup() {
   Serial.begin(9600);

   pinMode(bUp, INPUT_PULLUP);
   pinMode(bLeft, INPUT_PULLUP);
   pinMode(bRight, INPUT_PULLUP);
   pinMode(bShoot, INPUT_PULLUP);
   pinMode(bells, OUTPUT);

   Serial.println("Program started...");
}

void checkButton(int pin, int &lastState, String key) {
  int currentState = digitalRead(pin);
  if (currentState != lastState) {
    if (currentState == LOW) Serial.println(key + "_ON");
    else Serial.println(key + "_OFF");
    lastState = currentState;
  }
}

void loop() {

  checkButton(bUp, lastUp, "W");
  checkButton(bLeft, lastLeft, "L");
  checkButton(bRight, lastRight, "R");

   int shootState = digitalRead(bShoot);
   if (shootState != lastShoot) {
      if (shootState == LOW) {
         Serial.println("S_ON");
         digitalWrite(bells, HIGH);
      } else {
         Serial.println("S_OFF");
         digitalWrite(bells, LOW);
      }
      lastShoot = shootState;
   }

}
