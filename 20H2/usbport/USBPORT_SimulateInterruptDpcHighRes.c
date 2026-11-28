/*
 * XREFs of USBPORT_SimulateInterruptDpcHighRes @ 0x1C00137B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SimulateInterruptDpc @ 0x1C0013630 (USBPORT_SimulateInterruptDpc.c)
 */

void __fastcall USBPORT_SimulateInterruptDpcHighRes(__int64 a1, _QWORD *a2)
{
  USBPORT_SimulateInterruptDpc(0LL, a2, 0LL, 0LL);
}
