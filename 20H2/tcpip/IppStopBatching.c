/*
 * XREFs of IppStopBatching @ 0x1C016C6A0
 * Callers:
 *     IppStartBatching @ 0x1C016C524 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x1C016C6EC (IppUnInitializeBatching.c)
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
