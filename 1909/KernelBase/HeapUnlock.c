/*
 * XREFs of HeapUnlock @ 0x180081450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapUnlock(HANDLE hHeap)
{
  return RtlUnlockHeap(hHeap);
}
