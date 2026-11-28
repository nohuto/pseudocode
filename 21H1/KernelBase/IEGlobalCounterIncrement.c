/*
 * XREFs of IEGlobalCounterIncrement @ 0x1800820F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18028D390);
}
