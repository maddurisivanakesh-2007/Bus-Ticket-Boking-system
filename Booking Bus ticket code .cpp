#include <iostream>
#include <string>
using namespace std;

class Bus {
private:
    string routes[5][2] = {
        {"Hyderabad", "Vijayawada"},
        {"Chennai", "Bangalore"},
        {"Delhi", "Agra"},
        {"Mumbai", "Pune"},
        {"Kolkata", "Durgapur"}
    };
    
    int fares[5] = {500, 300, 250, 200, 150};
    bool seats[5][10]; // 5 buses, 10 seats each

public:
    Bus() {
        for(int i = 0; i < 5; i++) {
            for(int j = 0; j < 10; j++) {
                seats[i][j] = false;
            }
        }
    }

    void showRoutes() {
        cout << "\nAvailable Routes:\n";
        for(int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << routes[i][0] 
                 << " -> " << routes[i][1] 
                 << " | Fare: Rs." << fares[i] << endl;
        }
    }

    void bookTicket() {
        int choice, seatNo;
        string name;

        showRoutes();

        cout << "\nEnter route number: ";
        cin >> choice;

        if(choice < 1 || choice > 5) {
            cout << "Invalid route!\n";
            return;
        }

        cout << "Enter your name: ";
        cin >> name;

        cout << "\nAvailable Seats (0 = free, 1 = booked):\n";
        for(int i = 0; i < 10; i++) {
            cout << seats[choice - 1][i] << " ";
        }

        cout << "\nEnter seat number (1-10): ";
        cin >> seatNo;

        if(seatNo < 1 || seatNo > 10) {
            cout << "Invalid seat number!\n";
            return;
        }

        if(seats[choice - 1][seatNo - 1]) {
            cout << "Seat already booked!\n";
        } else {
            seats[choice - 1][seatNo - 1] = true;

            cout << "\n??? Ticket Booked Successfully!\n";
            cout << "Passenger Name: " << name << endl;
            cout << "Route: " << routes[choice - 1][0] 
                 << " -> " << routes[choice - 1][1] << endl;
            cout << "Seat No: " << seatNo << endl;
            cout << "Fare: Rs." << fares[choice - 1] << endl;
        }
    }
};

int main() {
    Bus b;
    int option;

    do {
        cout << "\n===== Bus Ticket Booking System =====\n";
        cout << "1. Show Routes\n";
        cout << "2. Book Ticket\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;

        switch(option) {
            case 1:
                b.showRoutes();
                break;
            case 2:
                b.bookTicket();
                break;
            case 3:
                cout << "Thank you!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while(option != 3);

    return 0;
}
