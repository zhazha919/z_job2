#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  vector<tuple<string, double, double, double>> student(n);

  for (auto& [name, chinese, math, english] : student) {
    cin >> name >> chinese >> math >> english;
    cout << name << ' ';
    double average_score = (chinese + math + english) / 3;
    cout << fixed << setprecision(2) << chinese << ' ' << math << ' ' << english << ' ' << average_score << ' ';
    if (average_score >= 90.0) cout << "Excellent";
    cout << '\n';
  }
  return 0;
}





#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxlength = 10000;

int countVowels(const char* p) {
  int count = 0;
  while (*p != '\0') {
    char c = tolower(*p);
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') count++;
    p++;
  }
  return count;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  char s[maxlength];
  cin.getline(s, maxlength);
  cout << "Number of vowels: " << countVowels(s) << '\n';
  return 0;
}





#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

inline double square(double x) {
    return x * x;
}

double power(double base, int exponent = 2) {
    double result = 1.0;
    for (int i = 0; i < exponent; ++i)
        result *= base;
    return result;
}

double calc(double a, double b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b == 0) {
                cout << "Error: divide by zero";
                return 0;
            }
            return a / b;
        default: 
            cout << "Error: invalid operator";
            return 0;
    }
}

double calc(int a, int b, char op) {
    return calc(static_cast<double>(a), static_cast<double>(b), op);
}

int main() {
    cout << fixed << setprecision(2);
    
    double num1, num2;
    char op;

    cout << "Enter two numbers and operator: ";
    cin >> num1 >> num2 >> op;
    

    cout << "Square of " << num1 << ": " << square(num1) << endl;
    cout << "Square of " << num2 << ": " << square(num2) << endl;
    cout << num1 << "^2: " << power(num1) << endl;
    cout << num2 << "^3: " << power(num2, 3) << endl;
    cout << num1 << " " << op << " " << num2 << ": " << calc(num1, num2, op) << endl;
    
    return 0;
}





#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void swap(int &x, int &y) {
  int temp = x;
  x = y;
  y = temp;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int x, y;
  cin >> x >> y;
  cout << "Before swap: x=" << x << ", y=" << y << '\n';
  swap(x,y);
  cout << "After swap: x=" << x << ", y=" << y << '\n';
  return 0;
}