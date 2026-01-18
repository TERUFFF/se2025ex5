#include <stdio.h>

int main(void) {
  printf("hello world");
  int a = 100;
  printf("%d", a);
  int x = 25;
  for (int i = 0; i < 10; i++) {
    x = x + 25;
  }
  printf("%d", x);
  return 0;
}