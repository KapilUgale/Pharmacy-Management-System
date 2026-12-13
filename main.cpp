#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <ctime>

using namespace std;

struct Medicine {
    int id;
    string name;
    string category;
    float price;
    int quantity;
    string expiry;
};

void addMedicine() {
    Medicine m;
    ofstream file("medicines.txt", ios::app);

    cout << "\nEnter Medicine ID: ";
    cin >> m.id;

    cin.ignore();
    cout << "Enter Medicine Name: ";
    getline(cin, m.name);

    cout << "Enter Category: ";
    getline(cin, m.category);

    cout << "Enter Price: ";
    cin >> m.price;

    cout << "Enter Quantity: ";
    cin >> m.quantity;

    cin.ignore();
    cout << "Enter Expiry Date (DD-MM-YYYY): ";
    getline(cin, m.expiry);

    file << m.id << "|" << m.name << "|"
         << m.category << "|" << m.price << "|"
         << m.quantity << "|" << m.expiry << "\n";

    file.close();

    cout << "\nMedicine Added Successfully!\n";
}

void viewMedicines() {
    ifstream file("medicines.txt");
    Medicine m;
    string line;

    cout << "\n========== MEDICINE STOCK ==========\n";

    while (getline(file, line)) {
        size_t p1 = line.find('|');
        size_t p2 = line.find('|', p1+1);
        size_t p3 = line.find('|', p2+1);
        size_t p4 = line.find('|', p3+1);
        size_t p5 = line.find('|', p4+1);

        if (p5 == string::npos) continue;

        m.id = stoi(line.substr(0,p1));
        m.name = line.substr(p1+1,p2-p1-1);
        m.category = line.substr(p2+1,p3-p2-1);
        m.price = stof(line.substr(p3+1,p4-p3-1));
        m.quantity = stoi(line.substr(p4+1,p5-p4-1));
        m.expiry = line.substr(p5+1);

        cout << "\nID: " << m.id
             << "\nName: " << m.name
             << "\nCategory: " << m.category
             << "\nPrice: Rs." << m.price
             << "\nQuantity: " << m.quantity
             << "\nExpiry: " << m.expiry
             << "\n--------------------------------\n";
    }

    file.close();
}

void searchMedicine() {
    int id;
    cout << "\nEnter Medicine ID: ";
    cin >> id;

    ifstream file("medicines.txt");
    string line;
    bool found = false;

    while (getline(file, line)) {
        size_t p1 = line.find('|');
        if (p1 == string::npos) continue;

        if (stoi(line.substr(0,p1)) == id) {
            cout << "\nMedicine Found:\n" << line << endl;
            found = true;
            break;
        }
    }

    file.close();

    if (!found)
        cout << "\nMedicine Not Found!\n";
}

void updateStock() {
    int id, quantity;
    cout << "\nEnter Medicine ID: ";
    cin >> id;

    cout << "Enter New Quantity: ";
    cin >> quantity;

    ifstream file("medicines.txt");
    ofstream temp("temp.txt");

    string line;
    bool found = false;

    while (getline(file, line)) {
        size_t p1 = line.find('|');
        size_t p2 = line.find('|', p1+1);
        size_t p3 = line.find('|', p2+1);
        size_t p4 = line.find('|', p3+1);
        size_t p5 = line.find('|', p4+1);

        if (p5 == string::npos) continue;

        if (stoi(line.substr(0,p1)) == id) {
            line = line.substr(0,p4+1) +
                   to_string(quantity) +
                   line.substr(p5);
            found = true;
        }

        temp << line << "\n";
    }

    file.close();
    temp.close();

    remove("medicines.txt");
    rename("temp.txt", "medicines.txt");

    cout << (found ? "\nStock Updated!\n" :
                     "\nMedicine Not Found!\n");
}

void deleteMedicine() {
    int id;
    cout << "\nEnter Medicine ID: ";
    cin >> id;

    ifstream file("medicines.txt");
    ofstream temp("temp.txt");

    string line;
    bool found = false;

    while (getline(file, line)) {
        size_t p = line.find('|');

        if (p != string::npos &&
            stoi(line.substr(0,p)) == id) {
            found = true;
            continue;
        }

        temp << line << "\n";
    }

    file.close();
    temp.close();

    remove("medicines.txt");
    rename("temp.txt", "medicines.txt");

    cout << (found ? "\nMedicine Deleted!\n" :
                     "\nMedicine Not Found!\n");
}

void generateBill() {
    int id, qty;
    cout << "\nEnter Medicine ID: ";
    cin >> id;

    cout << "Enter Quantity: ";
    cin >> qty;

    ifstream file("medicines.txt");
    ofstream temp("temp.txt");
    ofstream sales("sales.txt", ios::app);

    string line;
    bool found = false;

    while (getline(file, line)) {
        size_t p1 = line.find('|');
        size_t p2 = line.find('|', p1+1);
        size_t p3 = line.find('|', p2+1);
        size_t p4 = line.find('|', p3+1);
        size_t p5 = line.find('|', p4+1);

        if (p5 == string::npos) continue;

        int mid = stoi(line.substr(0,p1));
        string name = line.substr(p1+1,p2-p1-1);
        float price = stof(line.substr(p3+1,p4-p3-1));
        int stock = stoi(line.substr(p4+1,p5-p4-1));

        if (mid == id) {
            found = true;

            if (qty <= 0 || qty > stock) {
                cout << "\nInvalid quantity or insufficient stock!\n";
            } else {
                float total = price * qty;
                stock -= qty;

                line = line.substr(0,p4+1) +
                       to_string(stock) +
                       line.substr(p5);

                cout << "\n========== CUSTOMER BILL ==========\n";
                cout << "Medicine: " << name << endl;
                cout << "Quantity: " << qty << endl;
                cout << "Price: Rs." << price << endl;
                cout << "Total: Rs." << total << endl;
                cout << "===================================\n";

                sales << id << "|" << name << "|"
                      << qty << "|" << total << "\n";
            }
        }

        temp << line << "\n";
    }

    file.close();
    temp.close();
    sales.close();

    remove("medicines.txt");
    rename("temp.txt", "medicines.txt");

    if (!found)
        cout << "\nMedicine Not Found!\n";
}

void salesReport() {
    ifstream file("sales.txt");
    int id, qty;
    string name;
    float total, grandTotal = 0;

    cout << "\n========== SALES REPORT ==========\n";

    while (file >> id) {
        file.ignore();
        getline(file, name, '|');
        file >> qty;
        file.ignore();
        file >> total;

        cout << "\nMedicine: " << name
             << "\nQuantity Sold: " << qty
             << "\nAmount: Rs." << total << endl;

        grandTotal += total;
    }

    cout << "\nTotal Sales: Rs." << grandTotal << endl;
    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n\n====================================";
        cout << "\n       PHARMACY MANAGEMENT SYSTEM";
        cout << "\n====================================";
        cout << "\n1. Add Medicine";
        cout << "\n2. View Medicines";
        cout << "\n3. Search Medicine";
        cout << "\n4. Update Stock";
        cout << "\n5. Delete Medicine";
        cout << "\n6. Generate Bill";
        cout << "\n7. Sales Report";
        cout << "\n0. Exit";
        cout << "\n====================================";
        cout << "\nEnter Your Choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "\nInvalid input!\n";
            continue;
        }

        switch (choice) {
            case 1: addMedicine(); break;
            case 2: viewMedicines(); break;
            case 3: searchMedicine(); break;
            case 4: updateStock(); break;
            case 5: deleteMedicine(); break;
            case 6: generateBill(); break;
            case 7: salesReport(); break;
            case 0: cout << "\nThank You!\n"; break;
            default: cout << "\nInvalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
