/*
 * XREFs of CsqReleaseLock @ 0x1C0006160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsqReleaseLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)Csq[3].CsqInsertIrp + 50, Irql);
}
