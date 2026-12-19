#include "OpenKNX.h"
#include "NetworkModule.h"
#ifndef OPENKNX_USB_EXCHANGE_IGNORE
#include "UsbExchangeModule.h"
#endif
#ifndef OPENKNX_FILE_TRANSFER_IGNORE
#include "FileTransferModule.h"
#endif
#include "Logic.h"
#include "FunctionBlocksModule.h"
#include "SIPModule.h"
#include "EnergyEdgeModule.h"
#include "SolarmanPVModule.h"
#include "WelcomeIPModule.h"
#include "RoborockModule.h"
#ifdef ARDUINO_ARCH_ESP32
#include "SonosModule.h"
#include <esp_heap_caps.h>
#endif

void setup()
{
#ifdef ARDUINO_ARCH_ESP32
    // Internal RAM is scarce (about 35 KiB free once configured), PSRAM is nearly empty.
    // Default sends only blocks > 4096 bytes to PSRAM; lower the limit so module objects
    // and buffers go there and internal RAM stays free for tasks, semaphores and lwIP.
    heap_caps_malloc_extmem_enable(16);
#endif
#ifdef FIRMWARE_REVISION
    openknx.init();
#else
    openknx.init(MAIN_ApplicationVersion);
#endif
#ifdef NET_ModuleVersion
    openknx.addModule(2, openknxNetwork);
#endif
    openknx.addModule(1, openknxLogic);
#ifndef OPENKNX_USB_EXCHANGE_IGNORE
    openknx.addModule(5, openknxUsbExchangeModule);
#endif
#ifndef OPENKNX_FILE_TRANSFER_IGNORE
    openknx.addModule(6, openknxFileTransferModule);
#endif
    openknx.addModule(9, openknxFunctionBlocksModule);
    openknx.addModule(7, openknxSIPModule);
    openknx.addModule(10, openknxEnergyEdgeModule);
    openknx.addModule(11, openknxSolarmanPVModule);
#ifdef OPENKNX_WELCOMEIP
    openknx.addModule(12, openknxWelcomeIPModule);
#endif
#ifdef OPENKNX_ROBOROCK
    openknx.addModule(13, openknxRoborockModule);
#endif
#ifdef ARDUINO_ARCH_ESP32
    openknx.addModule(15, openknxSonosModule);
#endif
    openknx.setup();
}

void loop()
{
    openknx.loop();
}

#ifdef OPENKNX_DUALCORE
void setup1()
{
    openknx.setup1();
}

void loop1()
{
    openknx.loop1();
}
#endif
