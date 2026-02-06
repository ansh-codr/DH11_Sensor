#include <Arduino.h>
#include <DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
void setup() {
    Serial.begin(9600);
    dht.begin();
    Serial.println("DHT11 Sensor Initialized");
// write your initialization code here
}

void loop() {
    float humadity = dht.readHumidity();
    float temperature = dht.readTemperature();
    if (isnan(humadity) || isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        delay(2000);
    }
    Serial.print("Humadity: ");
    Serial.print(humadity);
    Serial.print("%\t");
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println("°C");
    delay(2000);
}
// write your code here
}