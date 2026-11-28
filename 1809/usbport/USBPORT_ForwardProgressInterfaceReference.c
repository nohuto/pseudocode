/*
 * XREFs of USBPORT_ForwardProgressInterfaceReference @ 0x1C00369F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C00209A8 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_ForwardProgressInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 11);
}
