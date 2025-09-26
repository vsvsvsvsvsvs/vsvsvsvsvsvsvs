#include <bits/stdc++.h>
using namespace std;

int main() {
  int a, b;
  cin >> a >> b;
  while (1.0 * clock() / CLOCKS_PER_SEC < a + b) {
    cout << 1 << "\n";
    cout << 2 << "\n";
  }
  cout << std::round(1.0 * clock() / CLOCKS_PER_SEC) << "\n";
}

