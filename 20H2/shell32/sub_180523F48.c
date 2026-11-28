/*
 * XREFs of sub_180523F48 @ 0x180523F48
 * Callers:
 *     sub_18009F9D0 @ 0x18009F9D0 (sub_18009F9D0.c)
 *     sub_18009FE60 @ 0x18009FE60 (sub_18009FE60.c)
 * Callees:
 *     sub_180523B98 @ 0x180523B98 (sub_180523B98.c)
 */

void __fastcall sub_180523F48(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    sub_180523B98((__int64)lpMem);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
