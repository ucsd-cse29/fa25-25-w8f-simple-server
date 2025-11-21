#include "http-server.h"
#include <string.h>

char header[] = "HTTP/1.1 200 OK\r\nContent-Type: text/plain\r\n\r\n";

/*
HTTP/1.1 200 OK
Content-Type: text/plain

Hello!
*/

void simple_handler(char* request, int response_socket) {
  printf("---start of request----\n%s\n---end of request---\n", request);
  printf("%d\n", response_socket);
  write(response_socket, header, strlen(header));
  write(response_socket, "Hello!", 6); 
  return;
}

int main() {
  start_server(&simple_handler, 8000);
  int a[] = {1};
  printf("a:\t%p\nsimple:\t%p\n", &a, &simple_handler);
}
