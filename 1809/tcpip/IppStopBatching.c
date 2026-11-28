/*
 * XREFs of IppStopBatching @ 0x1C01896D0
 * Callers:
 *     IppStartBatching @ 0x1C00C4C64 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C0189718 (IppUnInitializeBatching.c)
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, IppUnInitializePerProcBatchState);
    ExFreePoolWithTag(P, 0x61625049u);
  }
  IppMaxBatchSize = 0;
}
