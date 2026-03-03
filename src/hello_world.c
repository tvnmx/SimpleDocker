#include "fcgiapp.h"

int main(void) {
    if (FCGX_Init() != 0) return 1;

    FCGX_Request request;
    FCGX_InitRequest(&request, 0, 0);

    while (FCGX_Accept_r(&request) == 0) {
        FCGX_FPrintF(request.out,
                     "Content-type: text/html\r\n\r\n"
                     "<!doctype html><html><body>"
                     "<h1>Hello, World!</h1>"
                     "</body></html>\n");
        FCGX_Finish_r(&request);
    }
    return 0;
}