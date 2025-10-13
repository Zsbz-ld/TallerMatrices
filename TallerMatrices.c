#include <stdio.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    // Datos
    char estudiantes [5] [20] = {0}; //Arreglo de 5 estudiantes
    char asignaturas [3] [20] = {0}; //Areglo de 3 materias
    float calificaciones [5] [3] = {0}; //Arreglo de calificaciones en base a estudiantes y materias

    int contador=0; //contador que nos ayudara a llevar registro de los estudiantes ingresados
    int cont = 0; //contador que nos ayudara a llear registro de las materias ingresadas
    float promedioE [5] = {0}; //Arreglo donde se guardara el promedio de cada estudiante
    float promedioM [3] = {0}; //Arreglo donde se guardara el promedio de cada materia

    int opcion = 0; //Resgistrara la opcion del usuario
    int Eaprov = 0, Ereprov = 0; //Se guardara la cantidad de estudiantes aprovados o reprobados

    int opcE = 0; //estudiante elegido por el usuario
    int opcM= 0; //Materia elegida por el usuario
    int inicializador = 0; //Nos ayuda a saber si ya se ingresaron estudiantes
    int inicializador2 = 0; //Nos ayuda a saber si ya se ingresaron materias
    int c; //Se guardara el valor que tenga getchar()
    
    int posMax = 0;
    int posMin = 0;
    do
    {
        printf("-----------------------MENU---------------------------------\n");
            printf("SELECCIONA UNA OPCION: \n");
            printf("1.Ingresar estudiantes (max.5)\n");
            printf("2.Ingresar asignatura (max.3)\n");
            printf("3.Ingresar calificaciones por estudiante\n");
            printf("4.Ver promedio por estudiante\n");
            printf("5.Ver promedio por asignatura\n");
            printf("6.Ver calificacion mas alta y baja por estudiante y por asignatura\n");
            printf("7.El numero de estudiantes reprobados y aprobados por asignatura\n");
            printf("8.Salir\n");
            printf("------------------------------------------------------------\n");
            printf(">> ");
    
        while (scanf("%d",&opcion) != 1) {//Leer opcion usuario
            while (getchar() != '\n');
            printf("**Error, Ingrese un digito valido.**\n");
            printf("**Intente nuevamente.**\n");
            printf(">> ");
        } 
        
        switch (opcion)
        {
            case 1: // Ingresar Estudiantes
            if (contador > 4) {
                printf("Cantidad maxima de estudiantes.\n");
                break;
                }
                printf("Ingrese el nombre del estudiante %d: \n",contador + 1);
                printf(">> ");
                
                while ((c = getchar()) != '\n' && c != EOF); //Usamos este metodo ya que fflush no esta definido por el estandar y no siempre es confiable ni portable
                fgets(estudiantes[contador],20,stdin); //Leer estudiante
                int len = strlen(estudiantes[contador]) - 1; //Encontrar el "\n" leido por fgets
                estudiantes[contador][len]='\0'; //Remplazar el "\n" por "\0"
                printf("Estudiante registrado exitosamente!\n");
                contador++;
                inicializador++;
                break;
                
                case 2: // Ingresar Asignatura
                if (cont > 2){
                    printf("Cantidad maxima de asignaturas.\n");
                    break;
                }
                printf("Ingrese el nombre de la asignatura %d: \n",cont + 1);
                while ((c = getchar()) != '\n' && c != EOF);
                fgets(asignaturas[cont],20,stdin); //Leer materia
                int lan = strlen(asignaturas[cont]) - 1; //Encontrar el "\n"
                asignaturas[cont][lan]='\0'; //Reemplazar el "\n" por "\0"
                printf("Asignatura registrada exitosamente!\n");
                cont++;
                inicializador2++;
                break;
                
                case 3: //Ingresar calificaciones por estudiante
                if ((inicializador == 0) && (inicializador2 == 0 )){ //Mensaje de error, si intenta ingresar calificaciones y no hay estudiantes ni materias
                    printf("Debes registrar estudiantes y materias primero.\n"); 
                    break;
                }
                else if (inicializador == 0 && inicializador2 != 0){ //Mensaje de error, si intenta ingresar calificaciones y no hay estudiantes 
                    printf("Debes registrar estudiantes primero.\n");
                    break;
                    
                }
                else if (inicializador != 0 && inicializador2 == 0) { //Mensaje de error, si intenta ingresar calificaciones y no hay materias
                    printf("Debes registrar las materias primero.\n");
                    break;
                    
                }
                printf("---------------------Estudiantes------------------------------\n"); //Mostrar estudiantes
                printf("#\t Nombre\t\n");
                for (int i = 0; i < contador; i++)
                {
                    
                    printf("%d\t%s\t\n", i + 1,estudiantes[i]);
                }
                printf("------------------------------------------------------------\n");
                
                printf("Seleccione el numero del estudiante a subir notas: \n");
                printf(">> ");
                
                while (scanf("%d", &opcE) != 1) { //Leer estudiante
                    while (getchar() != '\n');
                    printf("**Error, ingrese el numero del estudiante** \n");
                    printf("**Intente nuevamente** \n");
                    printf(">> ");
                } 
                while (opcE<1 || opcE>contador)
                {
                    printf("**Opcion no valida.**\n");
                    printf("**Intente nuevamente.**\n");
                    printf(">> ");
                    while (scanf("%d", &opcE) != 1) { //Leer estudiante
                        while (getchar() != '\n');
                        printf("**Error, ingrese el numero del estudiante** \n");
                        printf("**Intente nuevamente** \n");
                        printf(">> ");
                    } 
                }
                
                
                
                printf("---------------------Asignaturas------------------------------\n"); //Mostrar asignaturas
                printf("#\t Materia\t\n");
                for (int i = 0; i < cont; i++)
                {
                    
                    printf("%d\t%s\t\n", i + 1,asignaturas[i]);
                }
                printf("------------------------------------------------------------\n");
                
                printf("Seleccione la asignatura a subir notas: \n");
                while (scanf("%d", &opcM) != 1) { //Leer materia
                    while (getchar() != '\n');
                    printf("**Error, ingrese el numero de la asignatura** \n");
                    printf("**Intente nuevamente** \n");
                    printf(">> ");
                } 
                while (opcM<1 || opcM>cont)
                {
                    printf("**Opcion no valida. Intente nuevamente.**\n");
                    while (scanf("%d", &opcM) != 1) { //Leer materia
                        while (getchar() != '\n');
                        printf("**Error, ingrese el numero de la asignatura** \n");
                        printf("**Intente nuevamente** \n");
                        printf(">> ");
                    } 
                }
                printf("Ingrese la calificación del estudiante %s, en la asignatura de %s\n", estudiantes[opcE-1], asignaturas[opcM-1]);
                printf(">> ");
                
                while (scanf(" %f", &calificaciones [opcE-1][opcM-1]) != 1) { //Leer nota
                    while (getchar() != '\n');
                    printf("**Error, ingrese la respectiva calificación** \n");
                    printf("**Intente nuevamente** \n");
                    printf(">> ");
                    
                } 
                while (calificaciones [opcE-1][opcM-1] > 10 || calificaciones [opcE-1][opcM-1] < 0){
                    printf("**Ingrese una calificacion valida (0-10).**\n");
                    printf("**Intente nuevamente.**\n");
                    printf(">> ");
                    while (scanf(" %f", &calificaciones [opcE-1][opcM-1]) != 1) { //Leer nota
                        while (getchar() != '\n');
                        printf("**Error, ingrese la respectiva calificación** \n");
                        printf("**Intente nuevamente** \n");
                        printf(">> ");
                    } 
                }
                
                printf("Calificacion registrada exitosamente!\n");
                //scanf(" %f", &calificaciones [opcE-1][opcM-1]); //Leer de nota
            
            break;
        
        case 4: //Ver promedio por estudiante
            if ((inicializador == 0) && (inicializador2 == 0 )){ //Mensaje de error, si intenta ver el promedio y no hay estudiantes ni materias
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){ //Mensaje de error, si intenta ver el promedio y no hay estudiantes 
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) { //Mensaje de error, si intenta ver el promedio y no hay materias
                printf("Debes registrar las materias primero.\n");
                break;
                }
            printf("---------------------Estudiantes------------------------------\n"); //Imprimir los estudiantes registrados
            printf("#\t Nombre\t\n");
            for (int i = 0; i < contador; i++)
            {

                printf("%d\t%s\t\n", i + 1,estudiantes[i]);
            }
            printf("------------------------------------------------------------\n");


            printf("Seleccione el estudiante a visualizar promedio: \n"); //Preguntar el estudiante del cual se desea ver el promedio general
            printf(">> ");
            while (scanf("%d", &opcE) != 1) { //Leer estudiante
                while (getchar() != '\n');
                printf("**Error, ingrese el numero del estudiante** \n");
                printf("**Intente nuevamente** \n");
                printf(">> ");
                
            } 
            
            promedioE[opcE-1]= (calificaciones[opcE-1][0]+ calificaciones[opcE-1][1] + calificaciones[opcE-1][2])/cont ; //Calcular el promedio general
            printf("El promedio general del estudiante %s en la/las %d materias, es de: %.2f\n", estudiantes[opcE-1], cont, promedioE[opcE-1]); // Mostrar el promedio general
            
            break; //Fin del caso 4
            
            case 5: //Ver promedio por asignatura
            if ((inicializador == 0) && (inicializador2 == 0 )){ //Mensaje de error, si intenta ver el promedio y no hay estudiantes ni materias
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){ //Mensaje de error, si intenta ver el promedio y no hay estudiantes 
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) { ////Mensaje de error, si intenta ver el promedio y no hay materias
                printf("Debes registrar las materias primero.\n");
                break;
                
            }
            
            printf("---------------------Asignaturas------------------------------\n"); //Imprimir y mostrar las asignaturas
            printf("#\t Materia\t\n");
            for (int i = 0; i < cont; i++)
            {
                
                printf("%d\t%s\t\n", i + 1,asignaturas[i]);
            }
            printf("------------------------------------------------------------\n");
            
            
            printf("Seleccione la asignatura a visualizar promedio: \n"); //Preguntar la asignatura de la cual se desea ver el promedio
            printf(">> ");
            
            while (scanf("%d", &opcM) != 1) { //Leer materia
                while (getchar() != '\n');
                printf("**Error, ingrese el numero de la asignatura** \n");
                printf("**Intente nuevamente** \n");
                printf(">> ");
            } 
            
            promedioM[opcM-1]=(calificaciones[0][opcM-1]+calificaciones[1][opcM-1]+calificaciones[2][opcM-1]+calificaciones[3][opcM-1]+calificaciones[4][opcM-1])/contador; //Calcular el promedio de la asignatura
            
            printf("El promedio general de la materia %s, con %d estudiantes, es de: %.2f\n", asignaturas[opcM-1], contador, promedioM[opcM-1]); //Imprimir el promedio de la asignatura
            
            break; //Fin del caso 5
            
            
            case 6: //Ver calificacion mas alta y mas baja por estudiante y por asignatura
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                
            }
            
            //Nota max y min por estudiante
            printf("---------------------Nota max y min por estudiante------------------------------\n");
            for (int i = 0; i < contador; i++){ //Encontrar nota max y min por estudiante
                float max = calificaciones[i][0];
                float min = calificaciones[i][0];
                int posMax = 0;  
                int posMin = 0;
                
                for (int j = 1; j < cont; j++)
                {
                    if (calificaciones[i][j] > max) {
                        max = calificaciones[i][j];
                        posMax = j;
                    } 
                    if (calificaciones[i][j] < min) {
                        min = calificaciones[i][j];
                        posMin = j;
                    } 
                }
                printf("Estudiante: %s \n", estudiantes[i]);
                printf("-Nota mas alta: %.2f (%s) \n", max, asignaturas[posMax]);
                printf("-Nota mas baja: %.2f (%s) \n", min, asignaturas[posMin]);
            }
            
            printf("---------------------Nota max y min por asignatura------------------------------\n");
            for (int i = 0; i < cont; i++){ //Encontrar nota max y min por materia
                float maxM = calificaciones[0][i];
                float minM = calificaciones[0][i];
                int posMax = 0;  
                int posMin = 0;
                
                for (int j = 1; j < contador; j++)
                {
                    if (calificaciones[j][i] > maxM) {
                        maxM = calificaciones[j][i];
                        posMax = j;
                    } 
                    if (calificaciones[j][i] < minM) {
                        minM = calificaciones[j][i];
                        posMin = j;
                    } 
                }
                
                printf("Asignatura: %s \n", asignaturas[i]);
                printf("- Nota mas alta: %.2f (%s) \n", maxM, estudiantes[posMax]);
                printf("- Nota mas baja: %.2f (%s) \n", minM, estudiantes[posMin]);
            }
            
            break; //fIN del caso 6
            
            case 7: //El numero de estudiantes aprobados y reprobados por asignatura
            if ((inicializador == 0) && (inicializador2 == 0 )){
                printf("Debes registrar estudiantes y materias primero.\n");
                break;
            }
            else if (inicializador == 0 && inicializador2 != 0){
                printf("Debes registrar estudiantes primero.\n");
                break;
                
            }
            else if (inicializador != 0 && inicializador2 == 0) {
                printf("Debes registrar las materias primero.\n");
                break;
                
            }
            
            printf("--------------Estudiantes aprobados y reprobados por asignatura--------------\n");
            
            for (int i = 0; i < cont; i++)
            {
                for (int j = 0; j < contador; j++)
                {
                    if(calificaciones[j][i] >= 6){
                        Eaprov += 1; 
                    }
                    
                    if(calificaciones[j][i] < 6){
                        Ereprov += 1;
                    }
                }
                printf("Asigantura: %s \n", asignaturas[i]);
                printf("- Estudiantes aprobados: %d \n", Eaprov);
                printf("- Estudiantes reprobados: %d \n", Ereprov);
                Eaprov = 0; //Reiniciamos 
                Ereprov = 0; //Reiniciamos
                
            }
            printf("----------------------------------------------------------------------------\n");
            
            break;//Fin del caso 7
            case 8:
            printf("Gracias...\n");
            break; 
            
            default:
            break;
        } 
        
        if ((opcion < 1) || (opcion > 8))
        {
            printf("**Error. Opcion no valida. Escoja otra opcion.**\n");
        }
        
    } while (opcion != 8);

    return 0;
}
