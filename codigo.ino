class Semaforo {
  private:
    int ledVermelho, ledAmarelo, ledVerde;
  
  public:
    // Construtor para inicializar os pinos dos LEDs
    Semaforo(int vermelho, int amarelo, int verde) {
      ledVermelho = vermelho;
      ledAmarelo = amarelo;
      ledVerde = verde;
      pinMode(ledVermelho, OUTPUT);
      pinMode(ledAmarelo, OUTPUT);
      pinMode(ledVerde, OUTPUT);
    }
  
    // Função para desligar todos os LEDs
    void desligarTodos() {
      digitalWrite(ledVermelho, LOW);
      digitalWrite(ledAmarelo, LOW);
      digitalWrite(ledVerde, LOW);
    }

    // Funções para acender cada LED individualmente
    void acenderVermelho() {
      desligarTodos();
      digitalWrite(ledVermelho, HIGH);
    }
  
    void acenderAmarelo() {
      desligarTodos();
      digitalWrite(ledAmarelo, HIGH);
    }
  
    void acenderVerde() {
      desligarTodos();
      digitalWrite(ledVerde, HIGH);
    }
};

Semaforo semaforo(8, 7, 6);  // Pinos Vermelho, Amarelo e Verde respectivamente

void setup() {
  // Nada a acrescentar, a configuração dos pinos está na classe
}

void loop() {
  semaforo.acenderVerde();
  delay(5000);  // verde aceso por 8 segundos
  semaforo.acenderVermelho();
  delay(8000);  // vermelho aceso por 5 segundos
  semaforo.acenderAmarelo();
  delay(2000);  // amarelo aceso por 2 segundos 
}