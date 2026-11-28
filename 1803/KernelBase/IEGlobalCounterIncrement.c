/*
 * XREFs of IEGlobalCounterIncrement @ 0x180073820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18023F660);
}
