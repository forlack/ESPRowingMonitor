#pragma once

#include "../utils/macros.h"

// Knock-off WaterRower with 8 custom magnets + Hall sensor.
// Ported from Chase's OpenRowingMonitor DEFAULT profile (Jan 2024), verified against recordings.

// NOLINTBEGIN(cppcoreguidelines-macro-usage,cppcoreguidelines-macro-to-enum)
#define ENABLE_RUNTIME_SETTINGS true

#define DEVICE_NAME WaterRower
// clang-format off
// NOLINTNEXTLINE(bugprone-macro-parentheses)
#define MODEL_NUMBER Clone
// clang-format on

#define ADD_SERIAL_TO_DEVICE_NAME true
#define ADD_BLE_SERVICE_TO_DEVICE_NAME false
#define MIN_BLE_UPDATE_INTERVAL 4'000
#define DEFAULT_BLE_SERVICE BleServiceFlag::FtmsService // rowing apps (EXR, Kinomap) expect FTMS Rower

// Machine settings (ORM: numOfImpulsesPerRevolution, flywheelInertia, sprocketRadius, magicConstant)
#define IMPULSES_PER_REVOLUTION 8
#define FLYWHEEL_INERTIA 1.0
#define SPROCKET_RADIUS 5.5
#define CONCEPT_2_MAGIC_NUMBER 2.8

// Sensor signal filter settings (ORM: minimumTimeBetweenImpulses 0.002, maximumStrokeTimeBeforePause 6.0)
#define ROTATION_DEBOUNCE_TIME_MIN 10 // ORM used 2ms; real min gap in recordings is 22ms
#define ROWING_STOPPED_THRESHOLD_PERIOD 6'000

// Drag factor filter settings (ORM: minimumDragQuality 0.83, dragFactorSmoothing 5; ORM logged ~18k-22k)
#define GOODNESS_OF_FIT_THRESHOLD 0.83
#define MAX_DRAG_FACTOR_RECOVERY_PERIOD 6'000
#define LOWER_DRAG_FACTOR_THRESHOLD 10'000
#define UPPER_DRAG_FACTOR_THRESHOLD 35'000
#define DRAG_COEFFICIENTS_ARRAY_LENGTH 5

// Stroke phase detection filter settings (ORM: flankLength 7, minimumDriveTime 0.3, minimumRecoveryTime 0.8)
#define MINIMUM_POWERED_TORQUE 0.5 // tuned via sim: 0 missed-stroke errors vs 1 at 0
#define MINIMUM_DRAG_TORQUE 0.1
#define STROKE_DETECTION_TYPE STROKE_DETECTION_TORQUE
#define MINIMUM_RECOVERY_SLOPE 0 // Only relevant if STROKE_DETECTION_TYPE is either BOTH or SLOPE
#define MINIMUM_RECOVERY_TIME 800
#define MINIMUM_DRIVE_TIME 300
#define IMPULSE_DATA_ARRAY_LENGTH 7
#define DRIVE_HANDLE_FORCES_MAX_CAPACITY 55

// NOLINTEND(cppcoreguidelines-macro-usage,cppcoreguidelines-macro-to-enum)
