/*
 * XREFs of IEGlobalCounterIncrement @ 0x180083730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18026D338);
}
