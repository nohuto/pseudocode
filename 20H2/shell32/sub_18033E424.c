/*
 * XREFs of sub_18033E424 @ 0x18033E424
 * Callers:
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18033E038 @ 0x18033E038 (sub_18033E038.c)
 */

__int64 __fastcall sub_18033E424(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  int i; // edi
  int v7; // eax
  int (__fastcall ***v8)(__int64, void *, __int64 *); // rax
  unsigned int v9; // eax
  _WORD v11[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v5 = -2147467259;
  sub_180055790(v11, 2084LL, a1);
  for ( i = 0; ; ++i )
  {
    v7 = qword_1806DB940 ? *(_DWORD *)qword_1806DB940 : 0;
    if ( i >= v7 )
      break;
    v8 = (int (__fastcall ***)(__int64, void *, __int64 *))sub_1800A7B40((int *)qword_1806DB940, i);
    if ( !v8 )
      return 2147500037LL;
    v9 = sub_18033E038(v8, (__int64)v11, a2, a3);
    v5 = v9;
    if ( !v9 || v9 == -2147467260 )
      break;
    if ( v9 == 1 )
      sub_180055790(v11, 2084LL, (__int64)a2);
  }
  return v5;
}
