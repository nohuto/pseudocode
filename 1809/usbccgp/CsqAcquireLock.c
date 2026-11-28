/*
 * XREFs of CsqAcquireLock @ 0x1C0006120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsqAcquireLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Csq[3].CsqInsertIrp + 50);
}
