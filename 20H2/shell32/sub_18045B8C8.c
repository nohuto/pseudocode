/*
 * XREFs of sub_18045B8C8 @ 0x18045B8C8
 * Callers:
 *     sub_18045F180 @ 0x18045F180 (sub_18045F180.c)
 * Callees:
 *     sub_1800C7030 @ 0x1800C7030 (sub_1800C7030.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045B8C8(__int64 a1, __int64 a2)
{
  int **v4; // rsi
  int v5; // ebx
  int v6; // edi

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v4 = (int **)(a1 + 16);
  v5 = 0;
  if ( *(_QWORD *)(a1 + 16) || sub_1800E0648((_QWORD *)(a1 + 16), 128) )
  {
    v6 = sub_1800FC7B4((__int64 *)(a1 + 16), a2);
    if ( v6 >= 0 )
    {
      if ( *v4 )
        v5 = **v4;
      if ( v5 > 50 )
        sub_1800C7030(*(_QWORD *)(a1 + 32), 0);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  return (unsigned int)v6;
}
