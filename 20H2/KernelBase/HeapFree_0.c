/*
 * XREFs of HeapFree_0 @ 0x180098DB8
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapFree_0(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  BOOL result; // eax

  LOBYTE(result) = RtlFreeHeap(hHeap, 0, lpMem);
  return result;
}
