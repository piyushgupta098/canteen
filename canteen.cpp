Code ready hai, maine khud compile karke test bhi kar liya (output: 2 samosa + 1 vada pav + 3 tea + 1 sandwich = Rs 120). Ye VS Code mein nayi file `canteen.cpp` bana ke paste kar:

```cpp
#include <iostream>
#include <string>
using namespace std;

void showMenu() {
    cout << "\n========= CANTEEN MENU =========\n";
    cout << "  1. Samosa        Rs 15\n";
    cout << "  2. Vada Pav      Rs 20\n";
    cout << "  3. Poha          Rs 25\n";
    cout << "  4. Sandwich      Rs 40\n";
    cout << "  5. Tea           Rs 10\n";
    cout << "  6. Coffee        Rs 25\n";
    cout << "  0. Print bill and exit\n";
    cout << "================================\n";
}

int getPrice(int item) {
    if (item == 1) return 15;
    if (item == 2) return 20;
    if (item == 3) return 25;
    if (item == 4) return 40;
    if (item == 5) return 10;
    if (item == 6) return 25;
    return 0;
}

string getName(int item) {
    if (item == 1) return "Samosa";
    if (item == 2) return "Vada Pav";
    if (item == 3) return "Poha";
    if (item == 4) return "Sandwich";
    if (item == 5) return "Tea";
    if (item == 6) return "Coffee";
    return "Unknown";
}

int main() {
    int itemNo[20];
    int quantity[20];
    int count = 0;
    int total = 0;

    cout << "----- CANTEEN FOOD BILLING SYSTEM -----\n";
    showMenu();

    while (true) {
        int item, qty;
        cout << "\nEnter item number (0 to print bill): ";
        cin >> item;

        if (item == 0) break;

        if (item < 1 || item > 6) {
            cout << "Invalid item number! Please try again.\n";
            continue;
        }

        cout << "Enter quantity: ";
        cin >> qty;

        if (qty <= 0) {
            cout << "Quantity must be more than 0.\n";
            continue;
        }

        int amount = getPrice(item) * qty;
        total = total + amount;

        itemNo[count] = item;
        quantity[count] = qty;
        count = count + 1;

        cout << getName(item) << " x " << qty << " = Rs " << amount << endl;
    }

    cout << "\n\n=========== FINAL BILL ===========\n";
    if (count == 0) {
        cout << "No items ordered.\n";
    } else {
        for (int i = 0; i < count; i++) {
            int price = getPrice(itemNo[i]);
            cout << getName(itemNo[i]) << "  x" << quantity[i]
                 << "   Rs " << price * quantity[i] << endl;
        }
        cout << "----------------------------------\n";
        cout << "TOTAL PAYABLE : Rs " << total << endl;
    }
    cout << "==================================\n";
    cout << "Thank you! Visit again.\n";

    return 0;
}
```