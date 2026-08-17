#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;

    long long sum = 0;
    long long expectedSum = (long long)(num + 1) * (num + 2) / 2;

    for (int i = 0; i < num; i++) {
        int n;
        cin >> n;
        sum += n;
    }

    cout << expectedSum - sum;

    return 0;
}