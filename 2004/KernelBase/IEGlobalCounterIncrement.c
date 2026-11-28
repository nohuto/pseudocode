/*
 * XREFs of IEGlobalCounterIncrement @ 0x1800826E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18028D3D0);
}
