/*
 * XREFs of USBPORT_SimulateInterruptDpcHighRes @ 0x1C0014350
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SimulateInterruptDpc @ 0x1C00141C0 (USBPORT_SimulateInterruptDpc.c)
 */

void __fastcall USBPORT_SimulateInterruptDpcHighRes(__int64 a1, _QWORD *a2)
{
  USBPORT_SimulateInterruptDpc(0LL, a2, 0LL, 0LL);
}
