#include <iostream>
using namespace std;

class Product {
private:
    int id;
    string name;
    int qty;
    float price;

public:
    // Take input
    void addProduct() {
        cout << "Enter Product ID: ";
        cin >> id;

        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Quantity: ";
        cin >> qty;

        cout << "Enter Price: ";
        cin >> price;
    }

    // Display product
    void showProduct() {
        cout << id << "\t"
             << name << "\t"
             << qty << "\t"
             << price << endl;
    }

    // Search by ID
    int getId() {
        return id;
    }

    // Update product
    void updateProduct() {
        cout << "Enter new Quantity: ";
        cin >> qty;

        cout << "Enter new Price: ";
        cin >> price;
    }
};

class Inventory {
private:
    Product p[100];   // array of objects
    int count;

public:
    Inventory() {
        count = 0;
    }

    // Add product
    void add() {
        if (count < 100) {
            p[count].addProduct();
            count++;
            cout << "Product Added Successfully!\n";
        } else {
            cout << "Inventory Full!\n";
        }
    }

    //Show all products
    void show() {
        if (count == 0) {
            cout << "No Products Found!\n";
            return;
        }

        cout << "\nID\tName\tQty\tPrice\n";
        cout << "---------------------------\n";

        for (int i = 0; i < count; i++) {
            p[i].showProduct();
        }
    }

    // Search product
    void search() {
        int searchId;
        cout << "Enter Product ID: ";
        cin >> searchId;

        for (int i = 0; i < count; i++) {
            if (p[i].getId() == searchId) {
                cout << "Product Found!\n";
                cout << "ID\tName\tQty\tPrice\n";
                p[i].showProduct();
                return;
            }
        }

        cout << "Product Not Found!\n";
    }

    // Delete product
void deleteProduct() {
    int searchId;
    cout << "Enter Product ID to delete: ";
    cin >> searchId;

    for (int i = 0; i < count; i++) {
        if (p[i].getId() == searchId) {

            // shift elements left
            for (int j = i; j < count - 1; j++) {
                p[j] = p[j + 1];
            }

            count--;

            cout << "Product Deleted Successfully!\n";
            return;
        }
    }

    cout << "Product Not Found!\n";
}

    // Update product
    void update() {
        int searchId;
        cout << "Enter Product ID to update: ";
        cin >> searchId;

        for (int i = 0; i < count; i++) {
            if (p[i].getId() == searchId) {
                p[i].updateProduct();
                cout << "Product Updated Successfully!\n";
                return;
            }
        }

        cout << "Product Not Found!\n";
    }
};

// MAIN FUNCTION
int main() {
    Inventory inv;
    int choice;

    do {
        cout << "\n===== INVENTORY MANAGEMENT (OOP) =====\n";
        cout << "1. Add Product\n";
        cout << "2. Show Products\n";
        cout << "3. Search Product\n";
        cout << "4. Update Product\n";
        cout << "5. Delete Product\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

    switch (choice) {
        case 1: inv.add(); break;
        case 2: inv.show(); break;
        case 3: inv.search(); break;
        case 4: inv.update(); break;
        case 5: inv.deleteProduct(); break;
        case 0: cout << "Exiting...\n"; break;
        default: cout << "Invalid Choice!\n";
    }

    } while (choice != 0);

    return 0;
}