/*
 * XREFs of IppStopBatching @ 0x1C018A8F8
 * Callers:
 *     IppStartBatching @ 0x1C009F414 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C018A940 (IppUnInitializeBatching.c)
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
