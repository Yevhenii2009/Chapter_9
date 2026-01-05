#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <array>
#include <string>

using namespace std;

int main() {

    cout << "=== Chapter 9 Cheat-Sheet: Sequential Containers ===\n\n";

    // -------------------- vector --------------------
    cout << "[vector]\n";
    vector<int> v = { 1, 2, 3 };
    v.push_back(4);

    cout << "vector contents: ";
    for (int x : v)
        cout << x << " ";
    cout << "\nsize: " << v.size() << "\n\n";

    // -------------------- deque --------------------
    cout << "[deque]\n";
    deque<int> d;
    d.push_front(1);
    d.push_back(2);
    d.push_back(3);

    cout << "deque contents: ";
    for (int x : d)
        cout << x << " ";
    cout << "\n\n";

    // -------------------- list --------------------
    cout << "[list]\n";
    list<int> l = { 10, 20, 30 };
    l.push_front(5);
    l.push_back(40);

    cout << "list contents: ";
    for (int x : l)
        cout << x << " ";
    cout << "\n\n";

    // -------------------- array --------------------
    cout << "[array]\n";
    array<int, 3> a = { 7, 8, 9 };

    cout << "array contents: ";
    for (int x : a)
        cout << x << " ";
    cout << "\nsize: " << a.size() << "\n\n";

    // -------------------- string --------------------
    cout << "[string]\n";
    string s = "Hello";
    s += " world";

    cout << "string: " << s << "\n";
    cout << "length: " << s.size() << "\n\n";

    // -------------------- common operations --------------------
    cout << "[Common operations]\n";

    cout << "vector empty? " << (v.empty() ? "yes" : "no") << "\n";
    cout << "first element of vector: " << v[0] << "\n";
    cout << "last element of vector: " << v.back() << "\n";

    cout << "\n=== End of Cheat-Sheet ===\n";
}
