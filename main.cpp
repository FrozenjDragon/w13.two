// P9
//  #include <iostream>
//  using namespace std;
//  int main() {
//      int a = 7, b = 14, c = 21;
//      int* ptrs[3] = { &a, &b, &c };
//      cout << *ptrs[0] << " " << *ptrs[1] << " " << *ptrs[2];
//      return 0;
//  }
//
// P10
//  #include <iostream>
//  using namespace std;
//  int main() {
//      int arr[5] = {9, 3, 7, 1, 6};
//      int* p = arr;
//      for (int i = 0; i < 5 - 1; ++i) {
//          for (int j = 0; j < 5 - 1 - i; ++j) {
//              int* x = p + j;
//              int* y = p + j + 1;
//              if (*x > *y) {
//                  int temp = *x;
//                  *x = *y;
//                  *y = temp;
//              }
//          }
//      }
//      for (int i = 0; i < 5; ++i) {
//          cout << *(p + i)<<" ";
//      }
//      return 0;
//  }
//
// P11
//
//  #include <iostream>
//  using namespace std;
//  int main() {
//      const char*suit[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//      for (int i = 0; i < 4; ++i) {
//          cout << suit[i] << " ";
//      }
//      return 0;
//  }
//
//
// P12
//
//  #include <iostream>
//  using namespace std;
//
//  int main() {
//      const char* days[3] = { "Mon", "Tue", "Wed" };
//      for (int i = 0; i < 3; ++i) {
//          const char* p = days[i];
//          cout << *(p + 1);
//      }
//      return 0;
//  }
//
// P13
//
//  #include <iostream>
//  #include <cstdlib>
//  #include <ctime>
//  using namespace std;
//  int main() {
//      srand(time(0));
//      int deck[4][13] = {0};
//      const char* suits[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//      const char* ranks[13] = { "Two", "Three", "Four", "Five", "Six", "Seven","Eight", "Nine", "Ten", "Jack", "Queen", "King", "Ace" };
//      cout << "Drawing 6 unique cards: ";
//
//      int cardsDrawn = 0;
//      while (cardsDrawn < 6) {
//          int suit = rand() % 4;
//          int rank = rand() % 13;
//          if (deck[suit][rank] == 0) {
//              deck[suit][rank] = 1;
//              cout << ranks[rank] << " of " << suits[suit] << endl;
//              cardsDrawn++;
//          }
//      }
//      return 0;
//  }
//
//
//
// P14
//
//  #include <iostream>
//  #include <cstdlib>
//  #include <ctime>
//  using namespace std;
//  int main() {
//      int deck[4][13] = {0};
//      const char* suits[4] = { "Hearts", "Diamonds", "Clubs", "Spades" };
//      const char* faces[13] = {"Ace", "Two", "Three", "Four", "Five", "Six", "Seven","Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//      srand(time(0));
//      for (int card = 1; card <= 52; card++ ) {
//          int s = rand() % 4;
//          int f = rand() % 13;
//          if (deck[s][f] == 0) {
//              deck[s][f] = card;
//          }
//      }
//      cout<<"enter the number of cards";
//      int t;
//      cin>>t;
//      for (int i = 0; i < t; i++) {
//          int s, f;
//          do {
//              s = rand() % 4;
//              f = rand() % 13;
//          } while (deck[s][f] == 0);
//
//          cout << faces[f] << " of " << suits[s] << endl;
//          deck[s][f] = 0;
//      }
//      return 0;
//  }
//
//  P15
//
//  #include <iostream>
//  using namespace std;
//
//  void greet() {
//      cout << "Hello from greet()" << endl;
//  }
//  void bye() {
//      cout << "Goodbye from bye()" << endl;
//  }
//  int main() {
//      void (*fptr)();
//      fptr = greet;
//      fptr();
//      fptr = bye;
//      fptr();
//      return 0;
//  }
//
// P16
//
//  #include <iostream>
//  using namespace std;
//  int add(int a, int b) {
//      return a + b;
//  }
//  int multiply(int a, int b) {
//      return a * b;
//  }
//  int main() {
//      int (*fptr)(int, int);
//      int x = 5, y = 3;
//      fptr = add;
//      cout << "Add: " << fptr(x, y) << endl;
//      fptr = multiply;
//      cout << "Multiply: " << fptr(x, y) << endl;
//      return 0;
//  }
//
// P17
//  #include <iostream>
//  using namespace std;
//  int add(int a, int b) {
//      return a + b;
//  }
//  int multiply(int a, int b) {
//      return a * b;
//  }
//  void calculate(int (*op)(int, int), int x, int y) {
//      cout << "Result:" << op(x, y) << endl;
//  }
//  int main() {
//      int x = 4, y = 5;
//      calculate(add, x, y);
//      calculate(multiply, x, y);
//      return 0;
//  }
//
// P18
//  #include <iostream>
//  using namespace std;
//  int add(int a, int b) {
//      return a + b;
//  }
//  int multiply(int a, int b) {
//      return a * b;
//  }
//  int main() {
//      int (*ops[2])(int, int) = { add, multiply };
//      int choice;
//      int x = 5, y = 3;
//      cout << "Select operation 1 for add, 2 for multiply";
//      cin >> choice;
//      if (choice == 1 || choice == 2) {
//          cout << "Result: " << ops[choice - 1](x, y) << endl;
//      } else {
//          cout << "Invalid choice!" << endl;
//      }
//      return 0;
//  }
//
//
