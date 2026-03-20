#include <iostream>
#include <vector>

using namespace std;

int main() {
    int start, end;
    cin >> start >> end;

    long long a = 0, b = 1;
    vector<long long> s;
    bool found_any = false;

    while (a <= end) {
        if (a >= start) {
            s.push_back(a);
            found_any = true;
        }
        long long temp = a + b;
        a = b;
        b = temp;
    }

    if (!found_any) {
        cout << "В заданном диапазоне нет чисел Фибоначчи" << endl;
    }
    else {
        for (size_t i = 0; i < s.size(); ++i) {
            cout << s[i];
            if (i != s.size() - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}