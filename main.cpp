#include <iostream>
#include <vector>
#include <numeric>
#include <iomanip>

using namespace std;

int main() {
    vector<double> numbers;
    double input;

    cout << "请输入数字（输入非数字字符结束）：" << endl;
    while (cin >> input) {
        numbers.push_back(input);
    }

    if (numbers.empty()) {
        cout << "没有输入任何数字，无法计算平均数。" << endl;
        return 0;
    }

    double sum = accumulate(numbers.begin(), numbers.end(), 0.0);
    double average = sum / numbers.size();

    cout << "输入的数字个数：" << numbers.size() << endl;
    cout << "平均数：" << fixed << setprecision(2) << average << endl;

    return 0;
}