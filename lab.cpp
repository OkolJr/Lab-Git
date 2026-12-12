#include <iostream>

double findY(double x, int n) {
    double y = 0.0;
    if (x < 0.0) {
        for (int i = 1; i <= n - 1; ++i) {
            for (int j = 1; j <= n; ++j) {
                y += x - static_cast<double>(i * i) + static_cast<double>(j);
            }
        }
    }
    else {
        for (int i = 0; i <= n - 1; ++i) {
            y += (x - 1.0) / static_cast<double>(i + 1);
        }
    }
    return y;
}

int main() {
    double x;
    int n;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Enter n: ";
    std::cin >> n;
    double y = findY(x, n);
    std::cout << "y = " << y << '\n';
    return 0;
}