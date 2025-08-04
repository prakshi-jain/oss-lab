#include <iostream>
#include <vector>

int main() {
    int n;
    std::cout << "Enter number of integers: ";
    std::cin >> n;

    std::vector<int> arr(n);
    std::cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    int sum = 0;
    for (int num : arr) {
        sum += num;
    }

    double average = static_cast<double>(sum) / n;
    std::cout << "Average: " << average << std::endl;

    return 0;
}
