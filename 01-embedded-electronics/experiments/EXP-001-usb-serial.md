
# EXP-001 — ESP32-S3 USB Serial Communication

**Status:** Completed

## Objective
Establish USB serial communication with an
ESP32-S3 and investigate elapsed-time measurement.

## Hardware
- ESP32-S3 N16R8
- Mac mini
- USB-C data cable

## Software
- Arduino IDE 2.3.11
- Arduino-ESP32 framework
- C++

## Procedure
1. Configure ESP32S3 Dev Module.
2. Enable USB CDC on boot.
3. Configure flash and PSRAM.
4. Upload the serial communication program.
5. Verify memory information.
6. Measure elapsed time using millis().

## Results

| Test | Observed Result |
|---|---|
| Firmware upload | Successful |
| USB serial communication | Successful |
| Flash memory | 16 MiB |
| PSRAM | 8 MiB |
| Serial baud setting | 115200 |
| Timing interval | Approximately 2 seconds |

## Observations
- The program successfully communicated with
  Arduino Serial Monitor.
- The displayed elapsed time increased by
  approximately two seconds per iteration.
- delay(2000) introduced blocking execution.

## Source Code
[View Arduino Sketch](../src/exp001_usb_serial_test/exp001_usb_serial_test.ino)

## Next Experiment
EXP-002 — LED and Limit Switch Control
