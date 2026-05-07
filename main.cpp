#include <iostream>
#include <vector>
#include <thread>
#include <chrono>

using namespace std;

// Function to simulate traffic signal for one lane
void trafficSignal(int lane, int vehicleCount) {
    int greenTime;

    // Dynamic timing logic
    if (vehicleCount <= 5)
        greenTime = 5;
    else if (vehicleCount <= 10)
        greenTime = 10;
    else
        greenTime = 15;

    cout << "\nLane " << lane << ":\n";
    cout << "Vehicles: " << vehicleCount << endl;

    cout << "RED Light ON\n";
    this_thread::sleep_for(chrono::seconds(2));

    cout << "YELLOW Light ON\n";
    this_thread::sleep_for(chrono::seconds(2));

    cout << "GREEN Light ON for " << greenTime << " seconds\n";
    this_thread::sleep_for(chrono::seconds(greenTime));

    cout << "Lane " << lane << " cycle complete.\n";
}

int main() {
    int n;

    cout << "Enter number of lanes: ";
    cin >> n;

    vector<int> vehicles(n);

    // Input vehicle count for each lane
    for (int i = 0; i < n; i++) {
        cout << "Enter number of vehicles in lane " << i + 1 << ": ";
        cin >> vehicles[i];
    }

    cout << "\n--- Traffic Light Simulation Start ---\n";

    // Process each lane one by one
    for (int i = 0; i < n; i++) {
        trafficSignal(i + 1, vehicles[i]);
    }

    cout << "\n--- Simulation End ---\n";

    return 0;
}