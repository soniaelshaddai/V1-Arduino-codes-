const int redPin = 10; 
const int greenPin = 9; 
const int bluePin = 8;
const int potPin = A0;  


void setup()  {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(potPin, INPUT);
  Serial.begin(9600); 
}

void loop() {
  int potValue = analogRead(potPin); /* int potvalue = makes a variable named potValue 
  	and analoogRead(potPin) = reads the analog voltagee from the potPin*/
  Serial.println(potValue);   /* This line prints the value of potValue to the serial monitor,
  which is a tool used for debugging and monitoring data on the Arduino IDE's serial console.
  It allows you to see the current value of potValue in the Arduino's serial monitor. */
  
  if(potValue < 200)  //this is a condition that says if the potValue is under 200 the following stament in the next culy braces should be executed
  {
    digitalWrite(bluePin, HIGH);
    digitalWrite(redPin, LOW);
    digitalWrite(greenPin, LOW);
  }  
  
  else if(potValue < 512){
    digitalWrite(redPin, HIGH);
    digitalWrite(bluePin, LOW);
    digitalWrite(greenPin, LOW); 
  }
  
  else if(potValue < 750){
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
    digitalWrite(bluePin, LOW);
  }
  
  else{
    digitalWrite(redPin, LOW);
    digitalWrite(bluePin, LOW);
    digitalWrite(greenPin, LOW);
}
}
