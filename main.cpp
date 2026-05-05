#include <iostream>
#include <string>

struct TelemetryPacket {
    int packetId;
    double battery;
    double temperature;
    double signal;
    std::string satelliteId;
};

// i used a struct to group related data (sensor values) together and model the structure of a telemetry packet. 

int main() {
    TelemetryPacket packet;

    packet.packetId = 1001; // Unique identifier for each telemetry packet
    packet.battery = 82.5; // Battery level in percentage
    packet.temperature = 72.4; // Temperature in degrees Celsius
    packet.signal = 88.1; // Signal strength in percentage
    packet.satelliteId = "LEO-7"; // Satellite name

    if (packet.battery < 20.0) {
        std:: cout << "CRITICAL: Low battery" << std::endl;
    } else if (packet.battery < 40.0) {
        std::cout << "WARNING: Battery getting low" << std::endl;
    } else {
        std::cout << "Battery OK" << std::endl;
    }

    // What I could say to explain the code above:
    // This code checks the battery level of the satellite and prints a message based on its value.
    // I used conditional logic to classify telemetry readings into health statuses.
    // For example, battery levels below 20% are treated as critical, while values 
    // below 40% are warnings. I ordered the conditions from most severe to least
    // severe so critical states are detected first.

    if (packet.temperature > 85.0) {
        std::cout << "CRITICAL: Unsafe temperature" << std::endl;
    } else if (packet.temperature > 70.0) {
        std::cout << "WARNING: High temperature" << std::endl;
    } else {
        std::cout << "Temperature OK" << std::endl;
    }

    // temperature of satellite

    if (packet.signal < 30.0) {
        std::cout << "WARNING: Weak signal" << std::endl;
    } else {
        std::cout << "Signal OK" << std::endl;
    }

    // I added signal strength validation using threshold-based logic. If the signal drops below a
    // defined threshold, the system flags it as a warning. This mirrors how real monitoring
    // systems detect degraded communication quality.



    std::cout << "Packet: " << packet.packetId << std::endl;
    std::cout << "Battery: " << packet.battery << "%" << std::endl;

    return 0;
}

