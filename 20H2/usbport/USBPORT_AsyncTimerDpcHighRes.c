/*
 * XREFs of USBPORT_AsyncTimerDpcHighRes @ 0x1C0008F10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AsyncTimerDpc @ 0x1C0009DF0 (USBPORT_AsyncTimerDpc.c)
 */

void __fastcall USBPORT_AsyncTimerDpcHighRes(__int64 a1, void *a2)
{
  USBPORT_AsyncTimerDpc(0LL, a2, 0LL, 0LL);
}
