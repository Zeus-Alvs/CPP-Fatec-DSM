#include <iostream>
using namespace std;
 
class Calendario{
    public:
    int ano;
    int mes;
    Calendario(int ano, int mes){
        this->ano = ano;
        this->mes = mes;
    }

    bool Bissexto(){
        if ( (ano % 4 == 0) && (ano % 100 != 0) || (ano % 400 == 0))
            return true;
        else
            return false;
    }
    int DiaDaSemana(int dia){
        int f = ano + dia + 3 * (mes - 1) - 1; 
        if (mes < 3 && Bissexto() == false)
        	dia--;
        else if(mes < 3 && Bissexto())
        	f--;
		else 
            f -= int(0.4 * mes + 2.3); 
        f += int (ano / 4) - int ((ano / 100 + 1) * 0.75); 
        f %= 7; 
   	    return f+1; 
    }
    void ImprimeCalendario(){
        cout << "DOM\tSEG\tTER\tQUA\tQUI\tSEX\tSAB\n\n";
        short TamanhoDoMes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
            if (Bissexto())
                TamanhoDoMes[1] = 29;
        for(int j = 1; j<DiaDaSemana(1);j++) 
            cout<<'\t';
        for(int dia = 1; dia<=TamanhoDoMes[mes - 1]; dia++){
            if(dia < 10) 
			cout << '0' <<dia<<'\t';
            else 
			cout << dia << '\t';
            if(DiaDaSemana(dia) == 7) 
                cout << '\n';
        }
    }
};
 
int main(){
    int ano, mes;
    cout << "Digite o ano: ";
    cin >> ano;
    cout << "Digite o mes (1 a 12): ";
    cin >> mes;
    Calendario cal(ano, mes);
    cal.ImprimeCalendario();
    return 0;
}
