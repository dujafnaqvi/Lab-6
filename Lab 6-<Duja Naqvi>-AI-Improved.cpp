#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes
void showInstructions();
void sellCoffee(int& smallCupsSold,
                int& mediumCupsSold,
                int& largeCupsSold);

void showCupsSold(int smallCupsSold,
                  int mediumCupsSold,
                  int largeCupsSold);

void showTotalVolume(int smallCupsSold,
                     int mediumCupsSold,
                     int largeCupsSold);

double calculateTax(double amount);

void showTotalMoney(int smallCupsSold,
                    int mediumCupsSold,
                    int largeCupsSold);

int main() {
    int smallCupsSold = 0;
    int mediumCupsSold = 0;
    int largeCupsSold = 0;

    int choice = 0;

    showInstructions();

    do {
        cout << "\n-----------------------------------\n";
        cout << "            MAIN MENU\n";
        cout << "-----------------------------------\n";
        cout << "1: Buy Coffee\n";
        cout << "2: Show Total Cups Sold\n";
        cout << "3: Show Total Coffee Volume Sold\n";
        cout << "4: Show Total Revenue\n";
        cout << "5: Exit Program\n";
        cout << "Enter choice: ";
        cin >> choice;

        cout << endl;

        switch (choice) {
            case 1:
                sellCoffee(smallCupsSold,
                           mediumCupsSold,
                           largeCupsSold);
                break;

            case 2:
                showCupsSold(smallCupsSold,
                             mediumCupsSold,
                             largeCupsSold);
                break;

            case 3:
                showTotalVolume(smallCupsSold,
                                mediumCupsSold,
                                largeCupsSold);
                break;

            case 4:
                showTotalMoney(smallCupsSold,
                               mediumCupsSold,
                               largeCupsSold);
                break;

            case 5:
                cout << "Thank you for using the Coffee Shop POS System. "
                     << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice! Please select an option "
                     << "between 1 and 5.\n";
        }

    } while (choice != 5);

    return 0;
}

// Explains how to use the program
void showInstructions() {
    cout << "====================================================\n";
    cout << "        WELCOME TO THE COFFEE SHOP POS SYSTEM\n";
    cout << "====================================================\n";
    cout << "Use the menu below to navigate the shop's operations.\n";
    cout << "You can sell coffee, track inventory, and view full\n";
    cout << "financial summaries at any time.\n";
}

// Allows the user to purchase coffee and updates the cup totals
void sellCoffee(int& smallCupsSold,
                int& mediumCupsSold,
                int& largeCupsSold) {
    int size;
    int quantity;

    cout << "Select Coffee Size:\n";
    cout << "1: Small  (9 oz)\n";
    cout << "2: Medium (12 oz)\n";
    cout << "3: Large  (15 oz)\n";
    cout << "Enter size (1-3): ";
    cin >> size;

    while (size < 1 || size > 3) {
        cout << "Invalid size. Enter 1, 2, or 3: ";
        cin >> size;
    }

    cout << "Enter quantity: ";
    cin >> quantity;

    while (quantity <= 0) {
        cout << "Invalid quantity. Enter a number greater than 0: ";
        cin >> quantity;
    }

    switch (size) {
        case 1:
            smallCupsSold += quantity;
            break;

        case 2:
            mediumCupsSold += quantity;
            break;

        case 3:
            largeCupsSold += quantity;
            break;
    }

    cout << "Successfully added " << quantity
         << " cup(s) to total sales.\n";
}

// Displays the total number of cups sold by size
void showCupsSold(int smallCupsSold,
                  int mediumCupsSold,
                  int largeCupsSold) {
    cout << "\n-----------------------------------\n";
    cout << "          TOTAL CUPS SOLD\n";
    cout << "-----------------------------------\n";

    cout << left << setw(15) << "Small:"
         << right << setw(5) << smallCupsSold << endl;

    cout << left << setw(15) << "Medium:"
         << right << setw(5) << mediumCupsSold << endl;

    cout << left << setw(15) << "Large:"
         << right << setw(5) << largeCupsSold << endl;
}

// Calculates and displays the total volume sold
void showTotalVolume(int smallCupsSold,
                     int mediumCupsSold,
                     int largeCupsSold) {
    const int SMALL_OZ = 9;
    const int MED_OZ = 12;
    const int LARGE_OZ = 15;

    const int totalVolume =
        (smallCupsSold * SMALL_OZ) +
        (mediumCupsSold * MED_OZ) +
        (largeCupsSold * LARGE_OZ);

    cout << "Total Coffee Volume Sold: "
         << totalVolume << " oz\n";
}

// Calculates and returns the sales tax
double calculateTax(double amount) {
    const double TAX_RATE = 0.0925;

    return amount * TAX_RATE;
}

// Calculates and displays the subtotal, sales tax, and total revenue
void showTotalMoney(int smallCupsSold,
                    int mediumCupsSold,
                    int largeCupsSold) {
    const double COST_SMALL = 1.75;
    const double COST_MED = 1.90;
    const double COST_LARGE = 2.00;

    const double subtotal =
        (smallCupsSold * COST_SMALL) +
        (mediumCupsSold * COST_MED) +
        (largeCupsSold * COST_LARGE);

    const double tax = calculateTax(subtotal);
    const double grandTotal = subtotal + tax;

    cout << fixed << setprecision(2);

    cout << left << setw(21) << "Subtotal:"
         << "$" << right << setw(8) << subtotal << endl;

    cout << left << setw(21) << "Sales Tax (9.25%):"
         << "$" << right << setw(8) << tax << endl;

    cout << left << setw(21) << "Total Amount Due:"
         << "$" << right << setw(8) << grandTotal << endl;
}
