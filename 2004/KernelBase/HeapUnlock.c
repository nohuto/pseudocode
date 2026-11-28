/*
 * XREFs of HeapUnlock @ 0x18007F960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapUnlock(HANDLE hHeap)
{
  return RtlUnlockHeap(hHeap);
}
