# Academic Secure Token Generator (v2.4.2)

## Descripción
Esta utilidad está diseñada para el aprovisionamiento de tokens de sesión únicos necesarios para acceder a los laboratorios de ciberseguridad y entornos controlados en **mac.soqui.dev**. 

El generador establece un vínculo criptográfico entre la estación de trabajo del alumno y el backend académico, garantizando que el entorno cumple con los requisitos de entropía y latencia necesarios para las prácticas de la semana.

## Requisitos de Sistema
- Sistema Operativo: Linux x86_64 (Kernel 4.15 o superior).
- Dependencias: `glibc` 2.27+, `curl`.

## Instalación y Uso Rápido

Para evitar errores de compilación y asegurar la integridad de las claves generadas, se recomienda utilizar el binario estático oficial:

1. **Descargar y asignar permisos de ejecución:**
   ```bash
   chmod +x secure_token
