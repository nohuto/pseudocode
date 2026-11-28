/*
 * XREFs of sub_180523F88 @ 0x180523F88
 * Callers:
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 *     sub_1805242B0 @ 0x1805242B0 (sub_1805242B0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180523F88(__int64 a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 16));
  }
}
