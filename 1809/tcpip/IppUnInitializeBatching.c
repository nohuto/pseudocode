/*
 * XREFs of IppUnInitializeBatching @ 0x1C0189718
 * Callers:
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x1C01896D0 (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
