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

  ll l = 0;
  ll t = 0;
  for (auto i = 0; i < 9; ++i) {
    string s;
    cin >> s;

    if (s == "Lion")
      ++l;
    else
      ++t;
  }

  if (t < l) {
    cout << "Lion";
  } else {
    cout << "Tiger";
  }

  return 0;
}
