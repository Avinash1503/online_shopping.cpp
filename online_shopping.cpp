#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Product class
class Product {
public:
    int id;
    string name;
    float price;

    Product(int i, string n, float p) {
        id = i;
        name = n;
        price = p;
    }
};

// Cart class
class Cart {
private:
    vector<Product> cartItems;

public:
    void addProduct(Product p) {
        cartItems.push_back(p);
        cout << "✅ Product added to cart!\n";
    }

    void viewCart() {
        if (cartItems.empty()) {
            cout << "🛒 Cart is empty\n";
            return;
        }

        float total = 0;
        cout << "\n--- Your Cart ---\n";
        for (auto &item : cartItems) {
            cout << item.id << "  " << item.name << "  ₹" << item.price << endl;
            total += item.price;
        }
        cout << "Total Amount: ₹" << total << endl;
    }

    void checkout() {
        if (cartItems.empty()) {
            cout << "❌ Cart is empty. Nothing to checkout!\n";
            return;
        }
        viewCart();
        cout << "\n✅ Order placed successfully!\n";
        cartItems.clear();
    }
};

int main() {
    string username, password;

    cout << "===== Online Shopping System =====\n";
    cout << "Login\n";
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    cout << "\nWelcome, " << username << "!\n";

    vector<Product> products = {
        Product(1, "Laptop", 55000),
        Product(2, "Smartphone", 25000),
        Product(3, "Headphones", 3000),
        Product(4, "Keyboard", 1500)
    };

    Cart cart;
    int choice;

    do {
        cout << "\n--- Menu ---\n";
        cout << "1. View Products\n";
        cout << "2. Add to Cart\n";
        cout << "3. View Cart\n";
        cout << "4. Checkout\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "\n--- Product List ---\n";
            for (auto &p : products) {
                cout << p.id << ". " << p.name << " - ₹" << p.price << endl;
            }
            break;

        case 2: {
            int pid;
            cout << "Enter Product ID to add: ";
            cin >> pid;
            bool found = false;

            for (auto &p : products) {
                if (p.id == pid) {
                    cart.addProduct(p);
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "❌ Invalid Product ID\n";
            break;
        }

        case 3:
            cart.viewCart();
            break;

        case 4:
            cart.checkout();
            break;

        case 5:
            cout << "👋 Thank you for shopping!\n";
            break;

        default:
            cout << "❌ Invalid choice\n";
        }
    } while (choice != 5);

    return 0;
}
