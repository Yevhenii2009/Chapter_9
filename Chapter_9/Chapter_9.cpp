#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <array>
#include <string>
#include <stack>
#include <queue>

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
    cout << "\nsize: " << v.size();
    cout << "\ncapacity: " << v.capacity() << "\n";

    // insert & erase
    v.insert(v.begin() + 1, 99);
    v.erase(v.begin());

    cout << "after insert & erase: ";
    for (int x : v)
        cout << x << " ";
    cout << "\n\n";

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
    string s = "Hello world";

    s.insert(6, "my ");
    cout << "after insert: " << s << "\n";

    s.erase(6, 3);
    cout << "after erase: " << s << "\n";

    cout << "find 'world': " << s.find("world") << "\n";
    cout << "substr(0,5): " << s.substr(0, 5) << "\n\n";

    // -------------------- common operations --------------------
    cout << "[Common operations]\n";
    cout << "vector empty? " << (v.empty() ? "yes" : "no") << "\n";
    cout << "first element: " << v.front() << "\n";
    cout << "last element: " << v.back() << "\n\n";

    // -------------------- container adaptors --------------------
    cout << "[Container adaptors]\n";

    stack<int> st;
    st.push(1);
    st.push(2);
    cout << "stack top: " << st.top() << "\n";

    queue<int> q;
    q.push(10);
    q.push(20);
    cout << "queue front: " << q.front() << "\n\n";

    cout << "=== End of Cheat-Sheet ===\n";
}
