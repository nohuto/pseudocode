/*
 * XREFs of USBPORT_HubBusInterfaceDereference @ 0x1C0033FF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C000ACE0 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 5);
}
