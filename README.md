# OpenKNX NetworkService Applikation

Die Anwendung stellt netzwerkbasierte Dienste auf dem KNX Bus zur Verfügung:

- SIP-Client – Auslösen von Telefonanrufen (ohne Sprachverbindung)
- Sonos – Steuerung von Sonos-Lautsprechern über die lokale Schnittstelle (nur ESP32)
- Logikmodule und Funktionsblöcke

Das Gerät hat eine Weboberfläche (in der ETS unter Netzwerk aktivierbar, Aufruf über die IP-Adresse) mit Gerätekonsole und je einer Statusseite für Sonos, Roborock, WelcomeIP, Solarman PV und EnergyEdge.

## Anwendungsdokumentation

Die detaillierten Beschreibungen der Module sind hier zu finden:

- [OpenKNX Applikationsbeschreibung](https://github.com/OpenKNX/OGM-Common/blob/v1/doc/Applikationsbeschreibung-Common.md)
- [Konfigurationstransfer](https://github.com/OpenKNX/OFM-ConfigTransfer/blob/v1/doc/Applikationsbeschreibung-ConfigTransfer.md)
- [SIP Client](https://github.com/OpenKNX/OFM-SIPClientModule)
- [Sonos](https://github.com/OpenKNX/OFM-Sonos/blob/v1/doc/Applikationsbeschreibung-Sonos.md)
- [Logikmodule](https://github.com/OpenKNX/OFM-LogicModule/blob/v1/doc/Applikationsbeschreibung-Logik.md)
- [Funktionsblöcke](https://github.com/mgeramb/OFM-FunctionBlocks/blob/v1/doc/Applikationsbeschreibung-FunctionBlocks.md)

## Firmware

Eine vorkompilierte Firmware ist [hier](https://github.com/estebanri87/OAM-NetworkService/releases) zu finden. ZIP-Datei herunterladen, entpacken und der Anleitung im Readme folgen.

## Hardware

Die vorkompilierte Firmware unterstützt:

- [REG1-LAN-TP-Base](https://github.com/OpenKNX/OpenKNX/wiki/REG1-LAN-TP-Base)
