/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceReference @ 0x1C0034050
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C000ACE0 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 9);
}
