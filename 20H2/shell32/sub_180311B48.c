/*
 * XREFs of sub_180311B48 @ 0x180311B48
 * Callers:
 *     sub_18030FF6C @ 0x18030FF6C (sub_18030FF6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_180311B48(__int64 a1, __int64 a2)
{
  bool v3; // si
  char v4; // di
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  _BYTE v8[4]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]

  v3 = 0;
  v9 = 0;
  if ( a2 )
    v3 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0;
  v4 = 1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (int)sub_180300F34((_QWORD *)(a1 + 144), &v11) >= 0 )
  {
    v5 = 0LL;
    v6 = v11;
    do
    {
      if ( v5 >= v12 )
        break;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v6 + 8 * v5) + 72LL))(*(_QWORD *)(v6 + 8 * v5), &v10) >= 0
        && (!v3 || v10 != v9)
        && (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v6 + 8 * v5) + 312LL))(*(_QWORD *)(v6 + 8 * v5), v8) >= 0 )
      {
        v4 = v8[0] != 0 ? v4 : 0;
      }
      ++v5;
    }
    while ( v4 );
  }
  sub_180309C00((__int64)&v11);
  return v4;
}
