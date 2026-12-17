// Water tank controller: LED represents the pump
const int TRIG = 9, ECHO = 10, PUMP = 7;
const int TANK_CM = 100;               // sensor height above tank bottom
const int LOW_PCT = 30, FULL_PCT = 90;
bool pumpOn = false;

void setup() {
  pinMode(TRIG, OUTPUT);
    pinMode(ECHO, INPUT);
      pinMode(PUMP, OUTPUT);
        Serial.begin(9600);
        }

        void loop() {
          // send a 10 microsecond pulse
            digitalWrite(TRIG, LOW);
              delayMicroseconds(2);
                digitalWrite(TRIG, HIGH);
                  delayMicroseconds(10);
                    digitalWrite(TRIG, LOW);

                      // time the echo and convert to cm
                        long us = pulseIn(ECHO, HIGH, 30000);
                          long cm = us / 58;

                            if (us == 0 || cm > TANK_CM) {       // sensor fault
                                pumpOn = false;
                                    Serial.println("Sensor fault: pump OFF");
                                      } else {
                                          int level = (TANK_CM - cm) * 100 / TANK_CM;
                                              if (level <= LOW_PCT)  pumpOn = true;
                                                  if (level >= FULL_PCT) pumpOn = false;
                                                      Serial.print("Level % ");
                                                          Serial.print(level);
                                                              Serial.println(pumpOn ? "  Pump ON" : "  Pump OFF");
                                                                }

                                                                  digitalWrite(PUMP, pumpOn);
                                                                    delay(500);
                                                                    }

