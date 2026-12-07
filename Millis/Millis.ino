const int ledPin = 3;
const int buttonPin = 7;
const int interval = 500;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  static unsigned long lastChange = 0;
  static bool ledState = LOW;
  if (millis() >= lastChange + interval) {
    //bytte verdi på ledstate
    ledState = !ledState;
    lastChange = millis();
  }

  digitalWrite(ledPin, ledState);
}
