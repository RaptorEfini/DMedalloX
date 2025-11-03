#include <iostream>
#include <ola/Logging.h>
#include <ola/DmxBuffer.h>
#include <ola/client/ClientWrapper.h>

int main() {
    // Inicializa logging de OLA (nivel INFO, salida a STDERR)
    ola::InitLogging(ola::OLA_LOG_INFO, ola::OLA_LOG_STDERR);

    // Crea un cliente OLA (no bloqueante)
    ola::client::OlaClientWrapper wrapper;
    if (!wrapper.Setup()) {
        std::cerr << "[OLA] No se pudo inicializar el cliente OLA" << std::endl;
        return 1;
    }

    auto *client = wrapper.GetClient();

    // Prepara un buffer DMX simple (canal 1 a full, resto en 0)
    ola::DmxBuffer buffer;
    buffer.Blackout();
    buffer.SetChannel(0, 255); // Canal 1 (index 0) a 100%

    // NOTA: Enviar DMX de forma asíncrona requiere correr el event loop de OLA.
    // Aquí dejamos el envío comentado como guía mínima.
    // Para usarlo, descomenta la llamada y la línea Run();
    // const unsigned int universe = 1; // Cambia al universo que uses
    // client->SendDmx(universe, buffer, ola::NewSingleCallback(
    //     [ss = wrapper.GetSelectServer()](const ola::client::Result &res) {
    //         if (res.Success()) std::cout << "DMX enviado" << std::endl;
    //         else std::cerr << "Fallo al enviar DMX" << std::endl;
    //         ss->Terminate();
    //     }
    // ));
    // wrapper.GetSelectServer()->Run();

    std::cout << "Integración de OLA lista. Buffer DMX preparado (canal 1=255)." << std::endl;
    return 0;
}