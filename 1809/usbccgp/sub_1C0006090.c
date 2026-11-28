/*
 * XREFs of sub_1C0006090 @ 0x1C0006090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0006090(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Csq[1].CsqCompleteCanceledIrp + 87);
}
