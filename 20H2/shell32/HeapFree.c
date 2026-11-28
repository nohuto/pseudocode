/*
 * XREFs of HeapFree @ 0x180112DC8
 * Callers:
 *     sub_1801BBCF4 @ 0x1801BBCF4 (sub_1801BBCF4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return __imp_HeapFree(hHeap, dwFlags, lpMem);
}
