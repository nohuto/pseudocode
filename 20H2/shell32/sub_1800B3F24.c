/*
 * XREFs of sub_1800B3F24 @ 0x1800B3F24
 * Callers:
 *     sub_18013E960 @ 0x18013E960 (sub_18013E960.c)
 * Callees:
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     sub_1801B9688 @ 0x1801B9688 (sub_1801B9688.c)
 *     sub_1801B9F84 @ 0x1801B9F84 (sub_1801B9F84.c)
 *     sub_1801BBEA8 @ 0x1801BBEA8 (sub_1801BBEA8.c)
 */

void sub_1800B3F24()
{
  _DWORD *v0; // rbx
  HANDLE ProcessHeap; // rax
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  v0 = qword_1806D4380;
  if ( qword_1806D4380 )
  {
    if ( sub_1800625D0() )
    {
      --*v0;
    }
    else
    {
      sub_1800CE6D8(v0 + 2, v3);
      if ( (*v0)-- == 1 )
      {
        sub_1801B9F84(v0 + 4);
        sub_1801BBEA8(v3, 0LL);
        sub_1801B9688(v0);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v0);
      }
      if ( v3[0] )
        sub_1800B8BD0();
    }
  }
}
