/*
 * XREFs of IppStopBatching @ 0x1C0162960
 * Callers:
 *     IppStartBatching @ 0x1C01627F4 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C016299C (IppUnInitializeBatching.c)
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
