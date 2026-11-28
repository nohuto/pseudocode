/*
 * XREFs of sub_1801C4B44 @ 0x1801C4B44
 * Callers:
 *     sub_1801C4734 @ 0x1801C4734 (sub_1801C4734.c)
 *     sub_1801C47E8 @ 0x1801C47E8 (sub_1801C47E8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801C4B44(__int64 a1)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  if ( *(_DWORD *)(a1 + 80) )
  {
    v2 = *(void **)(a1 + 56);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
