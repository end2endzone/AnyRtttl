// ---------------------------------------------------------------------------
// OctaveShift example for AnyRtttl
//
// Demonstrates the octave shift feature. Plays a melody at normal pitch,
// then plays it again shifted up by 2 octaves — useful for passive buzzers
// whose sweet spot is at higher frequencies (2500Hz+).
// ---------------------------------------------------------------------------

#include <anyrtttl.h>
#include <binrtttl.h>
#include <pitches.h>

// Define the BUZZER_PIN for current board
#if defined(ESP32)
#define BUZZER_PIN 25
#elif defined(ESP8266)
#define BUZZER_PIN  2
#else
#define BUZZER_PIN 9
#endif

const char * mario = "mario:d=4,o=5,b=100:16e6,16e6,32p,8e6,16c6,8e6,8g6,8p,8g,8p";

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.begin(115200);
  Serial.println();

  // --- Play at normal pitch (default octaveShift = 0) ---
  Serial.println("Playing at normal pitch...");
  anyrtttl::blocking::play(BUZZER_PIN, mario);

  delay(1000);

  // --- Shift up 2 octaves for passive buzzer ---
  Serial.println("Playing shifted up 2 octaves...");
  anyrtttl::setOctaveShift(2);
  anyrtttl::blocking::play(BUZZER_PIN, mario);

  // Reset shift back to normal
  anyrtttl::setOctaveShift(0);
}

void loop() {
  // nothing to do
}
