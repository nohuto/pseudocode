/*
 * XREFs of IppUnInitializeBatching @ 0x1C016299C
 * Callers:
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C0162960 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
