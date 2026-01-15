int buttonPin = 2;
int tempPin = A0;

int buttonState = 0;
int lastButtonState = 0;
int count = 0;

void setup() {
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  if (buttonState == HIGH && lastButtonState == LOW) {
    count++;
    delay(200);   // debounce
  }
  lastButtonState = buttonState;

  int sensorValue = analogRead(tempPin);
  float voltage = sensorValue * (5.0 / 1023.0);
  float temperature = voltage * 100;

  Serial.print("Button Count: ");
  Serial.print(count);
  Serial.print(" | Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  delay(1000);
}
