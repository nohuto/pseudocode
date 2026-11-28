/*
 * XREFs of IEGlobalCounterIncrement @ 0x180084070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18026D358);
}
