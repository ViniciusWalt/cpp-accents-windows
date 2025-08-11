# Projeto: OláMundo em C++ com Acentos

## Descrição
Este é um programa simples em C++ que exibe uma mensagem com acentos corretamente no Windows. O código foi projetado para garantir a exibição de caracteres especiais como `á`, `ç`, `í`, entre outros.

## Código Fonte
```cpp
#include <iostream>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");

    cout << "Olá, me chamo Vinícius!\n"
         << "Tenho 27 anos e sou estudante de Engenharia de Software. "
         << "Aprender C++ vai mudar minha vida!" << endl;

    cin.get();
    return 0;
}
```

## 🧠 Por que os acentos podem falhar?
- O terminal do Windows (CMD ou PowerShell) usa páginas de código antigas (como 850 ou 437) por padrão, o que pode não suportar UTF-8.
- Arquivos salvos em UTF-8 sem configuração adequada podem exibir acentos como símbolos estranhos (ex.: `ß`, `Ý`).
- A falta de configuração de localidade pode causar problemas na exibição de caracteres especiais.

## ✅ Configurações para garantir acentos
1. **Configuração da localidade no código**:
   - O código usa `setlocale(LC_ALL, "Portuguese");` no início da função `main` para definir a localidade brasileira, permitindo que acentos sejam exibidos corretamente.

2. **Codificação do arquivo**:
   - Salve o arquivo `OláMundo.cpp` em **ANSI (Windows 1252)** ou **UTF-8 sem BOM**:
     - No VS Code: Clique em "UTF-8" no canto inferior direito → "Salvar com codificação" → Escolha **Windows 1252** ou **UTF-8 sem BOM**.
     - No Notepad++: Menu **Codificação** → **Codificar em ANSI**.

3. **(Opcional) Ajuste a página de código do terminal**:
   - Para usar UTF-8, execute no terminal antes de rodar o programa:
     ```cmd
     chcp 65001
     ```
   - Isso configura o terminal para exibir acentos corretamente.

4. **Pausa no terminal**:
   - O uso de `cin.get();` mantém o terminal aberto após a execução, permitindo que você veja a saída antes de fechar.

## 📝 Checklist rápido
- ✅ Usou `setlocale(LC_ALL, "Portuguese");`
- ✅ Salvou o arquivo como **ANSI** ou **UTF-8 sem BOM**
- ✅ (Opcional) Executou `chcp 65001` no terminal
- ✅ Incluiu `cin.get()` para pausar o terminal

## Como executar
1. Compile o código com um compilador C++ (ex.: g++):
   ```cmd
   g++ OláMundo.cpp -o OlaMundo
   ```
2. Execute o programa:
   ```cmd
   OlaMundo.exe
   ```
   - Certifique-se de que o terminal está configurado adequadamente (ex.: com `chcp 65001` se usar UTF-8).

## Notas
- Teste o programa no terminal para confirmar que os acentos aparecem corretamente.
- Se os acentos não funcionarem, verifique a codificação do arquivo e a configuração do terminal.