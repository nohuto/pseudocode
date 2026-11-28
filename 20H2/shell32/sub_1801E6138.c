/*
 * XREFs of sub_1801E6138 @ 0x1801E6138
 * Callers:
 *     sub_1801E7558 @ 0x1801E7558 (sub_1801E7558.c)
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_180031218 @ 0x180031218 (sub_180031218.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E6218 @ 0x1801E6218 (sub_1801E6218.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E6138(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _WORD *v5; // rax
  void *v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  _WORD *v9; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  sub_180031218();
  v9 = 0LL;
  v7 = 0LL;
  v8 = 1;
  sub_1801E6218(a1, (unsigned __int16)word_1806D67E8, &v7);
  if ( v8 )
    sub_180058D2C((void **)&v9, v7);
  v4 = v9;
  if ( v9 && *v9 )
  {
    v5 = v9;
    v4 = 0LL;
    v9 = 0LL;
    *a2 = v5;
  }
  if ( v4 )
    CoTaskMemFree(v4);
  return 0LL;
}
