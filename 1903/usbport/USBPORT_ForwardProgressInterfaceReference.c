/*
 * XREFs of USBPORT_ForwardProgressInterfaceReference @ 0x1C0036930
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C00209F8 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_ForwardProgressInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 11);
}
