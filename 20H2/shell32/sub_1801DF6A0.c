/*
 * XREFs of sub_1801DF6A0 @ 0x1801DF6A0
 * Callers:
 *     sub_18012E2E0 @ 0x18012E2E0 (sub_18012E2E0.c)
 *     sub_18012E2F0 @ 0x18012E2F0 (sub_18012E2F0.c)
 *     sub_18012E300 @ 0x18012E300 (sub_18012E300.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

__int64 __fastcall sub_1801DF6A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  _DWORD *v10; // rcx
  __int64 v11; // r9
  _DWORD *v12; // r10

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_18004E450(v3, &xmmword_1805FEEF0) )
    goto LABEL_3;
  if ( sub_18004E450(v6, &stru_1805FEEE0) )
  {
    *v7 = v11;
    v9 = 0;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  if ( sub_18004E450(v10, &stru_1805F5070) )
  {
LABEL_3:
    *v7 = v8;
    v9 = 0;
  }
  else
  {
    v9 = sub_1801DD8E4(v8 + 8, v12);
    if ( v9 == -2147467262 )
      v9 = -2147467262;
  }
  if ( v9 >= 0 )
    goto LABEL_10;
  return (unsigned int)v9;
}
