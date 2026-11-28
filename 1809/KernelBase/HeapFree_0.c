/*
 * XREFs of HeapFree_0 @ 0x18008BE34
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapFree_0(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(hHeap, 0, lpMem);
  return result;
}
