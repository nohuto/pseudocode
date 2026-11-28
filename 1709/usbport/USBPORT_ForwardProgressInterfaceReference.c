/*
 * XREFs of USBPORT_ForwardProgressInterfaceReference @ 0x1C0033FD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C000ACE0 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_ForwardProgressInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 11);
}
