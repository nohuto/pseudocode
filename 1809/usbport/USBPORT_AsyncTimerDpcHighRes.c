/*
 * XREFs of USBPORT_AsyncTimerDpcHighRes @ 0x1C00091F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AsyncTimerDpc @ 0x1C000A140 (USBPORT_AsyncTimerDpc.c)
 */

void __fastcall USBPORT_AsyncTimerDpcHighRes(__int64 a1, void *a2)
{
  USBPORT_AsyncTimerDpc(0LL, a2, 0LL, 0LL);
}
