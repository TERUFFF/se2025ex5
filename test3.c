#include <stdio.h>

int main(void) {
  int x = 25;
  for (int i = 0; i < 10; i++) {
    x = x + 25;
  }
  printf("%d", x);
  return 0;
}