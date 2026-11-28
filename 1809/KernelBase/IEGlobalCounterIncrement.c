/*
 * XREFs of IEGlobalCounterIncrement @ 0x180083AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_1802685D0);
}
