/*
 * XREFs of sub_180064EB4 @ 0x180064EB4
 * Callers:
 *     sub_18013EA30 @ 0x18013EA30 (sub_18013EA30.c)
 * Callees:
 *     sub_180022040 @ 0x180022040 (sub_180022040.c)
 *     sub_1800625D0 @ 0x1800625D0 (sub_1800625D0.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9F84 @ 0x1801B9F84 (sub_1801B9F84.c)
 *     sub_1801BBEA8 @ 0x1801BBEA8 (sub_1801BBEA8.c)
 *     sub_1801C3374 @ 0x1801C3374 (sub_1801C3374.c)
 *     sub_1801C3970 @ 0x1801C3970 (sub_1801C3970.c)
 *     sub_1801C4300 @ 0x1801C4300 (sub_1801C4300.c)
 *     sub_1801C43E0 @ 0x1801C43E0 (sub_1801C43E0.c)
 *     sub_1801C4410 @ 0x1801C4410 (sub_1801C4410.c)
 */

void sub_180064EB4()
{
  _DWORD *v0; // rbx
  bool v1; // zf
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  HANDLE v12; // rax
  __int64 v13; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v15; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v16[13]; // [rsp+38h] [rbp-11h] BYREF

  if ( byte_1806D6848 )
    goto LABEL_2;
  v2 = (int)qword_1806D9EA8;
  if ( qword_1806D9EA8 )
    v2 = (unsigned __int8)qword_1806D9EA8();
  if ( v2 )
  {
LABEL_2:
    v0 = lpMem;
    byte_1806D75F0 = 0;
    if ( !lpMem )
      return;
    if ( !sub_1800625D0() )
    {
      sub_1800CE6D8(v0 + 2, v16);
      v1 = (*v0)-- == 1;
      if ( v1 )
      {
        sub_1801B9F84(v0 + 4);
        sub_1801BBEA8(v16, 0LL);
        sub_1801C3374(v0);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v0);
      }
      v13 = v16[0];
LABEL_36:
      if ( v13 )
        sub_1800B8BD0();
      return;
    }
LABEL_4:
    v1 = (*v0)-- == 1;
    if ( v1 )
      sub_180022040((__int64)(v0 + 8));
    return;
  }
  byte_1806D75F0 = 0;
  sub_180065050(&xmmword_1806D7620, 0LL);
  sub_180065050(&xmmword_1806D7620 + 1, 0LL);
  v6 = *((_QWORD *)&xmmword_1806D76F8 + 1);
  *((_QWORD *)&xmmword_1806D76F8 + 1) = 0LL;
  if ( v6 )
    sub_1800BB90C(v6, v3, v4, v5);
  v7 = *((_QWORD *)&xmmword_1806D76D8 + 1);
  *((_QWORD *)&xmmword_1806D76D8 + 1) = 0LL;
  if ( v7 )
    sub_1800BB90C(v7, v3, v4, v5);
  DeleteCriticalSection(&stru_1806D76A0);
  v11 = *((_QWORD *)&xmmword_1806D7690 + 1);
  *((_QWORD *)&xmmword_1806D7690 + 1) = 0LL;
  if ( v11 )
    sub_1800BB90C(v11, v8, v9, v10);
  DeleteCriticalSection(&stru_1806D7658);
  if ( *((_QWORD *)&xmmword_1806D7648 + 1) )
  {
    v16[7] = *((_QWORD *)&xmmword_1806D7648 + 1);
    v16[1] = sub_1801C43E0;
    sub_1801C43E0();
  }
  if ( (_QWORD)xmmword_1806D7648 )
  {
    v16[8] = xmmword_1806D7648;
    v16[2] = sub_1801C4300;
    sub_1801C4300();
  }
  if ( *((_QWORD *)&xmmword_1806D7638 + 1) )
  {
    v16[9] = *((_QWORD *)&xmmword_1806D7638 + 1);
    v16[3] = sub_1801C4410;
    sub_1801C4410();
  }
  if ( (_QWORD)xmmword_1806D7638 )
  {
    v16[10] = xmmword_1806D7638;
    v16[4] = sub_1801C4410;
    sub_1801C4410();
  }
  if ( *(&xmmword_1806D7620 + 1) )
  {
    v16[11] = *(&xmmword_1806D7620 + 1);
    v16[5] = sub_1801C3970;
    sub_1801C3970(*(&xmmword_1806D7620 + 1));
  }
  if ( xmmword_1806D7620 )
  {
    v16[12] = xmmword_1806D7620;
    v16[6] = sub_1801C3970;
    sub_1801C3970(xmmword_1806D7620);
  }
  v0 = lpMem;
  if ( lpMem )
  {
    if ( !sub_1800625D0() )
    {
      sub_1800CE6D8(v0 + 2, &v15);
      v1 = (*v0)-- == 1;
      if ( v1 )
      {
        sub_1801B9F84(v0 + 4);
        sub_1801BBEA8(&v15, 0LL);
        sub_1801C3374(v0);
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v0);
      }
      v13 = v15;
      goto LABEL_36;
    }
    goto LABEL_4;
  }
}
