/*
 * XREFs of USBPORT_MiniDumpInterfaceReference @ 0x1C0034190
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C000ACE0 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_MiniDumpInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 7);
}
