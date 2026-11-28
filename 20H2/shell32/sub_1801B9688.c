/*
 * XREFs of sub_1801B9688 @ 0x1801B9688
 * Callers:
 *     sub_1800B3F24 @ 0x1800B3F24 (sub_1800B3F24.c)
 * Callees:
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1801B99CC @ 0x1801B99CC (sub_1801B99CC.c)
 */

BOOL __fastcall sub_1801B9688(void **a1)
{
  void **v1; // rdi
  void **v3; // r14
  char *v4; // rsi
  char *v5; // rbx
  HANDLE ProcessHeap; // rax

  v1 = a1 + 5;
  v3 = a1 + 15;
  while ( v1 != v3 )
  {
    v4 = (char *)*v1;
    while ( v4 )
    {
      v5 = v4;
      v4 = (char *)*((_QWORD *)v4 + 1);
      sub_1801B99CC(v5 + 16);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
    *v1++ = 0LL;
  }
  sub_1800CEB20(a1 + 3);
  sub_1800CEB20(a1 + 2);
  return sub_1800CEB20(a1 + 1);
}
