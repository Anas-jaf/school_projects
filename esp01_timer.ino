const int LDR_PIN = A0;   // مدخل حساس LDR
const int LED_PIN = 13;    // دبوس LED

int analogValue = 0;

void setup() {
  Serial.begin(9600);
  pinMode(LED_PIN, OUTPUT);  // تعريف دبوس LED كمخرج
}

void loop() {
  analogValue = analogRead(LDR_PIN);

  float brightnessPercent = (analogValue / 1023.0) * 100;

  Serial.print("Analog reading: ");
  Serial.print(analogValue);
  Serial.print(" (");
  Serial.print(brightnessPercent, 1);
  Serial.print("%)  ->  ");

  // إذا كانت القراءة أقل من عتبة معينة = ظلام → شغّل LED
  if (analogValue < 700) {   // غيّر 700 حسب تجربتك
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Night 🌑 → LED ON");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Day ☀️ → LED OFF");
  }

  delay(500);
}
