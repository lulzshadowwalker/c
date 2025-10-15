#include <stdio.h>
#include <stdlib.h>

int main(int argc, [[maybe_unused]] char *argv[argc + 1]) {
  printf("hello, %s\n", "lulzie");
  return EXIT_SUCCESS;
}
