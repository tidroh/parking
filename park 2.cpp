#include <iostream>
#include <vector>

class ParkingLot {
private:
    int totalSpaces;
    int availableSpaces;
    std::vector<bool> parkingSpaces;  

public:
    ParkingLot(int spaces) : totalSpaces(spaces), availableSpaces(spaces), parkingSpaces(spaces, false) {}

    void displayMenu() {
        std::cout << "1. Park Vehicle\n";
        std::cout << "2. Exit Vehicle\n";
        std::cout << "3. Display Parking Status\n";
        std::cout << "4. Exit\n";
    }

    void parkVehicle() {
        if (availableSpaces > 0) {
            for (int i = 0; i < totalSpaces; ++i) {
                if (!parkingSpaces[i]) {
                    parkingSpaces[i] = true;
                    --availableSpaces;
                    std::cout << "Vehicle parked at space " << i + 1 << std::endl;
                    return;
                }
            }
        } else {
            std::cout << "Parking lot is full. Cannot park more vehicles.\n";
        }
    }

    void exitVehicle() {
        int spaceNumber;
        std::cout << "Enter the space number to exit: ";
        std::cin >> spaceNumber;

        if (spaceNumber >= 1 && spaceNumber <= totalSpaces) {
            if (parkingSpaces[spaceNumber - 1]) {
                parkingSpaces[spaceNumber - 1] = false;
                ++availableSpaces;
                std::cout << "Vehicle exited from space " << spaceNumber << std::endl;
            } else {
                std::cout << "Space " << spaceNumber << " is already empty.\n";
            }
        } else {
            std::cout << "Invalid space number.\n";
        }
    }

    void displayParkingStatus() {
        std::cout << "Total Spaces: " << totalSpaces << std::endl;
        std::cout << "Available Spaces: " << availableSpaces << std::endl;
        std::cout << "Occupied Spaces: " << totalSpaces - availableSpaces << std::endl;

        std::cout << "Parking Status:\n";
        for (int i = 0; i < totalSpaces; ++i) {
            std::cout << "Space " << i + 1 << ": " << (parkingSpaces[i] ? "Occupied" : "Available") << std::endl;
        }
    }
};

int main() {
    int totalSpaces;
    std::cout << "Enter the total number of parking spaces: ";
    std::cin >> totalSpaces;

    ParkingLot parkingLot(totalSpaces);

    int choice;

    do {
        parkingLot.displayMenu();
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                parkingLot.parkVehicle();
                break;
            case 2:
                parkingLot.exitVehicle();
                break;
            case 3:
                parkingLot.displayParkingStatus();
                break;
            case 4:
                std::cout << "Exiting the program.\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}