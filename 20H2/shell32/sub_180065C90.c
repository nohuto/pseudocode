/*
 * XREFs of sub_180065C90 @ 0x180065C90
 * Callers:
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_1800B60E0 @ 0x1800B60E0 (sub_1800B60E0.c)
 * Callees:
 *     sub_180065DEC @ 0x180065DEC (sub_180065DEC.c)
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_1800B6388 @ 0x1800B6388 (sub_1800B6388.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180065C90(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int i; // ebx
  __int64 v4; // r8
  __int64 v5; // rax
  int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  _QWORD v10[2]; // [rsp+58h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp-18h]

  sub_18006AA68(a1, 0LL);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 1016) + 120LL))(
         *(_QWORD *)(a1 + 1016),
         1LL,
         &stru_1805F8CA8,
         &v7) >= 0 )
  {
    v2 = sub_1800B6388(a1);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    while ( (--v2 & 0x80000000) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 536LL))(*(_QWORD *)(a1 + 880), v2);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1016) + 208LL))(
      *(_QWORD *)(a1 + 1016),
      0LL,
      0LL,
      v10);
    for ( i = 0; (int)i < v6; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, i, v8) >= 0 )
      {
        if ( v9 != v11 )
          goto LABEL_8;
        v5 = v8[0] - v10[0];
        if ( v8[0] == v10[0] )
          v5 = v8[1] - v10[1];
        if ( v5 )
LABEL_8:
          v4 = i;
        else
          v4 = 0LL;
        sub_180065DEC(a1, v8, v4, i);
      }
    }
  }
  sub_18006AA68(a1, 1LL);
  sub_1800E2310(&v7);
}
