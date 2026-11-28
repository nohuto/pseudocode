/*
 * XREFs of USBPORT_HubBusInterfaceReference @ 0x1C0035DF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002040C (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubBusInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 4);
}
