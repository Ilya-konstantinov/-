#include <iostream>
#include <map>
#include <set>
#include <string>
#include <utility>
#include <vector>

using std::map;
using std::pair;
using std::set;
using std::string;
using std::vector;

// В файле func.h нужны определения обеих функций:
// vector<pair<string, int>> visited_cities(const vector<pair<string, string>> &visits);
// vector<string> nondecreasing_numbers(int n, int k);
#include "func.h"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int task;
    std::cin >> task;
    if (task == 1) {
        int m;
        std::cin >> m;
        vector<pair<string, string>> visits(m);
        for (auto &[name, city] : visits)
            std::cin >> name >> city;
        for (const auto &[name, count] : visited_cities(visits))
            std::cout << name << ' ' << count << '\n';
    } else {
        int n, k;
        std::cin >> n >> k;
        for (const string &number : nondecreasing_numbers(n, k))
            std::cout << number << '\n';
    }
}
