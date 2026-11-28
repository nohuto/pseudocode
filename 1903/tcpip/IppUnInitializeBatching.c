/*
 * XREFs of IppUnInitializeBatching @ 0x1C018AF50
 * Callers:
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C018AF08 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
