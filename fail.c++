#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Product
{
public:
    string name;
    string category;
    double price;
    int quantity;
    Product()
    {
        name = "zero";
        category = "General";
        price = 0.0;
        quantity = 0;
    }

    Product(string n, string c, double p, int q) : name(n), category(c), price(p), quantity(q) {}
};

int main()
{

    string a, b;
    double c;
    int d;
    cin >> a >> b >> c >> d;

    Product p1;
    Product p2("milk", "milchproduct", 50, 100);
    Product p3(a, b, c, d);

    p1.name = "unknown";
    p2.price = 60;
    p3.quantity = 80;

    cout << p1.name << " " << p1.category << " " << p1.price << " " << p1.quantity << endl;
    cout << p2.name << " " << p2.category << " " << p2.price << " " << p2.quantity << endl;
    cout << p3.name << " " << p3.category << " " << p3.price << " " << p3.quantity << endl;

    return 0;
}