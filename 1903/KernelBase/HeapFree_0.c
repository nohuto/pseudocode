/*
 * XREFs of HeapFree_0 @ 0x18008CCF4
 * Callers:
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapFree_0(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(hHeap, 0, lpMem);
  return result;
}
