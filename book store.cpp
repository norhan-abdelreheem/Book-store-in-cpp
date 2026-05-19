#include <iostream>
#include <vector>
#include <string>
using namespace std;

/* ================= PRODUCT CLASS ================= */

class Product {
private:
    string name;
    string author;
    string genre;
    float price;
    int quantity;
    vector<string> reviews;

public:
    Product() {}

    Product(string n, string a, string g, float p, int q) {
        name = n;
        author = a;
        genre = g;
        price = p;
        quantity = q;
    }

    string getName() { return name; }
    string getAuthor() { return author; }
    string getGenre() { return genre; }
    float getPrice() { return price; }
    int getQuantity() { return quantity; }

    void reduceQuantity() {
        if (quantity > 0)
            quantity--;
    }

    void addReview(string review) {
        reviews.push_back(review);
    }

    void showReviews() {
        if (reviews.empty()) {
            cout << "No reviews yet.\n";
        } else {
            cout << "Reviews:\n";
            for (int i = 0; i < reviews.size(); i++) {
                cout << i + 1 << ". " << reviews[i] << endl;
            }
        }
    }

    void display(int index) {
        cout << "\n" << index + 1 << ". " << name << endl;
        cout << "Author: " << author << endl;
        cout << "Genre: " << genre << endl;
        cout << "Price: " << price << endl;
        cout << "Available: " << quantity << endl;
        cout << "-----------------------------\n";
    }
};

/* ================= CART CLASS ================= */

class Cart {
private:
    vector<Product> items;

public:
    void addToCart(Product &p) {
        if (p.getQuantity() > 0) {
            items.push_back(p);
            p.reduceQuantity();
            cout << "Item added to cart successfully!\n";
        } else {
            cout << "Sorry, item is out of stock.\n";
        }
    }

    void viewCart() {
        if (items.empty()) {
            cout << "Cart is empty.\n";
            return;
        }

        float total = 0;
        cout << "\n===== MY CART =====\n";
        for (int i = 0; i < items.size(); i++) {
            cout << i + 1 << ". " << items[i].getName()
                 << " - " << items[i].getPrice() << endl;
            total += items[i].getPrice();
        }

        cout << "Total Price: " << total << endl;
        cout << "===================\n";
    }
};

/* ================= ADMIN CLASS ================= */

class Admin {
private:
    string username = "admin";
    string password = "1234";

public:
    bool login() {
        string u, p;
        cout << "Enter admin username: ";
        cin >> u;
        cout << "Enter admin password: ";
        cin >> p;

        if (u == username && p == password) {
            cout << "Admin login successful!\n";
            return true;
        } else {
            cout << "Invalid credentials.\n";
            return false;
        }
    }

    void addProduct(vector<Product> &products) {
        string name, author, genre;
        float price;
        int quantity;

        cin.ignore();

        cout << "Enter book name: ";
        getline(cin, name);

        cout << "Enter author name: ";
        getline(cin, author);

        cout << "Enter genre: ";
        getline(cin, genre);

        cout << "Enter price: ";
        cin >> price;

        cout << "Enter quantity: ";
        cin >> quantity;

        products.push_back(Product(name, author, genre, price, quantity));

        cout << "Book added successfully!\n";
    }
};

/* ================= MAIN ================= */

int main() {

    vector<Product> products;
    Cart cart;
    Admin admin;

    int choice;

    while (true) {

        cout << "\n========== ONLINE BOOK SHOP ==========\n";
        cout << "1. Admin Login\n";
        cout << "2. View Products\n";
        cout << "3. View Cart\n";
        cout << "4. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch (choice) {

        case 1:
            if (admin.login()) {
                admin.addProduct(products);
            }
            break;

        case 2:
            if (products.empty()) {
                cout << "No products available.\n";
                break;
            }

            for (int i = 0; i < products.size(); i++) {
                products[i].display(i);
            }

            int num;
            cout << "Enter product number to select (0 to cancel): ";
            cin >> num;

            if (num > 0 && num <= products.size()) {

                int action;
                cout << "1. Add to cart\n";
                cout << "2. Add review\n";
                cout << "3. View reviews\n";
                cout << "Choose: ";
                cin >> action;

                cin.ignore();

                if (action == 1) {
                    cart.addToCart(products[num - 1]);
                }
                else if (action == 2) {
                    string review;
                    cout << "Enter your review: ";
                    getline(cin, review);
                    products[num - 1].addReview(review);
                }
                else if (action == 3) {
                    products[num - 1].showReviews();
                }
            }

            break;

        case 3:
            cart.viewCart();
            break;

        case 4:
            cout << "Goodbye!\n";
            return 0;

        default:
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}