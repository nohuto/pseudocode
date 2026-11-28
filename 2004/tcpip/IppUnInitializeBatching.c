/*
 * XREFs of IppUnInitializeBatching @ 0x1C016B91C
 * Callers:
 *     NlCleanup @ 0x1C023243C (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C016B8D0 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
