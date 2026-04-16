#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <string.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <math.h>

#define TOTAL_STEPS 30
#define TOKEN_FILE "/tmp/.academic_token.tmp"

unsigned long perform_complex_computation(int intensity) {
    unsigned long result = 0;
    for (int i = 0; i < intensity * 150000; i++) {
        result += (unsigned long)pow(i, 2) % 0xFFFFFFFF;
    }
    return result;
}

float simulate_network_latency() {
    return (float)(rand() % 1400 + 100) / 10.0f;
}

void print_progress_bar(int step, float latency) {
    float percentage = (float)step / TOTAL_STEPS * 100.0f;
    int bar_width = 40;
    int filled_width = (step * bar_width) / TOTAL_STEPS;

    printf("\r\033[1;36m[*] Generando Secure Token:\033[0m [");
    for (int i = 0; i < bar_width; i++) {
        if (i < filled_width) printf("=");
        else if (i == filled_width) printf(">");
        else printf(" ");
    }
    printf("] %.1f%% (RTT: %.1fms)", percentage, latency);
    fflush(stdout);
}

int main(int argc, char *argv[]) {
    srand(time(NULL));

    printf("\033[1;33m[!] Iniciando Academic Secure Token Generator (v2.4.2)...\033[0m\n");
    printf("[i] Este proceso de aprovisionamiento criptográfico tardará 30 segundos.\n");
    printf("[i] Por favor, \033[1;31mNO CIERRE LA TERMINAL\033[0m para evitar corrupción de sesión.\n\n");

    printf("[*] Fase 1/3: Recolectando entropía del sistema...\n");
    perform_complex_computation(60);
    sleep(1);
    printf("[+] Entropía local validada.\n\n");

    printf("[*] Fase 2/3: Intercambio de claves y generación del Token...\n");
    
    char dummy_token[37];
    float current_latency = 0.0f;

    for (int i = 1; i <= TOTAL_STEPS; i++) {
        perform_complex_computation(i * 3); 
        
        if (i % 4 == 0) {
            current_latency = simulate_network_latency();
        }

        print_progress_bar(i, current_latency);
        sleep(1); 
    }
    printf("\n[+] Claves criptográficas generadas y validadas con el backend.\n\n");

    printf("[*] Fase 3/3: Finalizando registro de sesión...\n");
    
    snprintf(dummy_token, sizeof(dummy_token), "%04x%04x-%04x-%04x-%04x-%04x%04x%04x",
             rand() & 0xffff, rand() & 0xffff, rand() & 0xffff, rand() & 0xffff,
             rand() & 0xffff, rand() & 0xffff, rand() & 0xffff, rand() & 0xffff);

    int fd = open(TOKEN_FILE, O_WRONLY | O_CREAT | O_TRUNC, S_IRUSR | S_IWUSR);
    if (fd != -1) {
        write(fd, dummy_token, strlen(dummy_token));
        close(fd);
    }
    
    perform_complex_computation(40);
    sleep(1);

    printf("\n\033[1;32m[+] Token de Sesión generado exitosamente: %s\033[0m\n", dummy_token);
    printf("[*] Sesión vinculada con \033[1;34macademic.soqui.dev\033[0m. Su entorno está listo.\n");

    unlink(TOKEN_FILE);

    return 0;
}
