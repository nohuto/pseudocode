/*
 * XREFs of sub_140074140 @ 0x140074140
 * Callers:
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140074140(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
