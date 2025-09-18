#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  
    string items[5] = {"Sandwich", "Protein Bar", "Cookies", "Tea", "Coffee"};
    string prices[5] = {"1.50", "1.50", "0.80", "1.20", "1.50"};
    int stock[5] = {7, 3, 2, 3, 4};

    int choice;
    double money;
    int shopping = 1;

    cout << "Welcome to Tech Vending Machine!\n";

    while (shopping == 1) {
        cout << "\nAvailable items:\n";
        cout << left << setw(5) << "Code" 
             << setw(12) << "Item" 
             << setw(7) << "Price" 
             << "Stock" << endl;

        for (int i = 0; i < 5; i++) {
            cout << left << setw(5) << (i + 1)
                 << setw(12) << items[i]
                 << "£" << setw(6) << prices[i]
                 << stock[i] << endl;
        }

        cout << "\nEnter the number of the item you want to buy: ";
        cin >> choice;

        if (choice < 1 || choice > 5) {
            cout << "Invalid selection! Try again.\n";
            continue;
        }

        int index = choice - 1;

        if (stock[index] <= 0) {
            cout << "Sorry, " << items[index] << " currently out of stock!\n";
            continue;
        }

        double price = stod(prices[index]);
        cout << "Insert the money: £";
        cin >> money;

        if (money < price) {
            cout << "Not enough money! You need to insert £" << prices[index] << endl;
            continue;
        }

        double change = money - price;
        cout << "Providing " << items[index] << "...\n";
        cout << "Your change: £" << change << endl;

        stock[index]--;

        cout << "\nDo you want to buy something else? (1 = Yes, 0 = No): ";
        cin >> shopping;
    }

    cout << "Thank you for using the Tech vending machine, have a good day!\n";
    return 0;
}