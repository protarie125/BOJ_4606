#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  string s;
  while (true) {
    getline(cin, s);

    if (s == "#") break;

    for (const auto& c : s) {
      if (c == ' ') {
        cout << "%20";
      } else if (c == '!') {
        cout << "%21";
      } else if (c == '$') {
        cout << "%24";
      } else if (c == '%') {
        cout << "%25";
      } else if (c == '(') {
        cout << "%28";
      } else if (c == ')') {
        cout << "%29";
      } else if (c == '*') {
        cout << "%2a";
      } else {
        cout << c;
      }
    }

    cout << '\n';
  }

  return 0;
}
