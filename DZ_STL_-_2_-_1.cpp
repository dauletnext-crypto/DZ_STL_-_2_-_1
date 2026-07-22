#include <iostream>
#include <vector>
#include <algorithm>

void remove_duplicates(std::vector<int>& vec) {
    std::sort(vec.begin(), vec.end());
    auto it = std::unique(vec.begin(), vec.end());
    vec.erase(it, vec.end());
}

int main() {
    std::vector<int> vec = { 1, 1, 2, 5, 6, 1, 2, 4 };

    std::cout << "[IN]: ";
    for (int n : vec) std::cout << n << " ";
    std::cout << std::endl;

    remove_duplicates(vec);

    std::cout << "[OUT]: ";
    for (int n : vec) std::cout << n << " ";
    std::cout << std::endl;

    return 0;
}
