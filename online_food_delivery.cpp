#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Dummy classes to make the functions understandable
class FoodItem {
public:
    string name;
    double price;

    FoodItem(string n, double p) {
        name = n;
        price = p;
    }

    void displayDetails() {
        cout << name << " - Rs." << price << endl;
    }

    string getName() {
        return name;
    }

    double getPrice() {
        return price;
    }
};

vector<FoodItem*> catalog;

// 1. To view food menu
void showCatalog() {

    cout << "\n===== FOOD MENU =====" << endl;

    for (int i = 0; i < catalog.size(); i++) {
        cout << i + 1 << ". ";
        catalog[i]->displayDetails();
    }
}


// 2. To create new order
void handleCreateOrder() {

    string name;

    cout << "Enter customer name: ";
    cin >> name;

    showCatalog();

    cout << "Order created for " << name << endl;
}


// 3. To view orders
void handleViewOrders() {

    cout << "\nDisplaying orders..." << endl;
}


// 4. To make payments
void handlePayment() {

    double payment;

    cout << "Enter payment amount: ";
    cin >> payment;

    cout << "Payment successful: Rs." << payment << endl;
}


// 5. Register delivery agent
void handleRegisterAgent() {

    string name;

    cout << "Enter agent name: ";
    cin >> name;

    cout << "Agent " << name << " registered successfully." << endl;
}


// 6. View all agents
void handleViewAgents() {

    cout << "Displaying delivery agents..." << endl;
}


// 7. Assign agent to order
void handleAssignAgent() {

    cout << "Agent assigned to order." << endl;
}


// 8. Mark order as delivered
void handleMarkDelivered() {

    cout << "Order marked as delivered." << endl;
}


// 9. Delivery fee and ETA
void handleDeliveryFee() {

    double dist;

    cout << "Enter distance in km: ";
    cin >> dist;

    double fee = dist * 10;

    cout << "Delivery Fee: Rs." << fee << endl;
}


// 10. Merge two orders
void handleMergeOrders() {

    cout << "Orders merged successfully." << endl;
}


// 11. Compare item prices
void handleCompareItems() {

    if (catalog.size() < 2) {
        cout << "Not enough items." << endl;
        return;
    }

    if (catalog[0]->getPrice() > catalog[1]->getPrice())
        cout << catalog[0]->getName() << " is more expensive." << endl;
    else
        cout << catalog[1]->getName() << " is more expensive." << endl;
}


// 12. Filter items by price
void handleFilterPrice() {

    double price;

    cout << "Show items above price: ";
    cin >> price;

    for (auto item : catalog) {
        if (item->getPrice() > price)
            item->displayDetails();
    }
}


// Main menu
int main() {

    catalog.push_back(new FoodItem("Burger", 120));
    catalog.push_back(new FoodItem("Pizza", 250));
    catalog.push_back(new FoodItem("Pasta", 180));
    catalog.push_back(new FoodItem("Sandwich", 100));

    int choice;

    do {

        cout << "\n===== ONLINE FOOD DELIVERY SYSTEM =====\n";

        cout << "1. View Food Menu\n";
        cout << "2. Create New Order\n";
        cout << "3. View Orders\n";
        cout << "4. Make Payment\n";
        cout << "5. Register Delivery Agent\n";
        cout << "6. View Delivery Agents\n";
        cout << "7. Assign Agent to Order\n";
        cout << "8. Mark Order as Delivered\n";
        cout << "9. Check Delivery Fee\n";
        cout << "10. Merge Orders\n";
        cout << "11. Compare Item Prices\n";
        cout << "12. Filter Items by Price\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            showCatalog();
            break;

        case 2:
            handleCreateOrder();
            break;

        case 3:
            handleViewOrders();
            break;

        case 4:
            handlePayment();
            break;

        case 5:
            handleRegisterAgent();
            break;

        case 6:
            handleViewAgents();
            break;

        case 7:
            handleAssignAgent();
            break;

        case 8:
            handleMarkDelivered();
            break;

        case 9:
            handleDeliveryFee();
            break;

        case 10:
            handleMergeOrders();
            break;

        case 11:
            handleCompareItems();
            break;

        case 12:
            handleFilterPrice();
            break;

        case 0:
            cout << "Exiting system..." << endl;
            break;

        default:
            cout << "Invalid choice." << endl;
        }

    } while (choice != 0);

    return 0;
}