/*
 * XREFs of sub_1C00060F0 @ 0x1C00060F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00060F0(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)Csq[1].CsqCompleteCanceledIrp + 87, Irql);
}
