/*
 * XREFs of sub_1400377B8 @ 0x1400377B8
 * Callers:
 *     sub_140037738 @ 0x140037738 (sub_140037738.c)
 *     sub_14005EC2C @ 0x14005EC2C (sub_14005EC2C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1400377B8(__int64 a1)
{
  HANDLE ProcessHeap; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 16));
    *(_BYTE *)(a1 + 24) = 0;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
}
