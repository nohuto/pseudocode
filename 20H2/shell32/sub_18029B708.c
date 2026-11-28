/*
 * XREFs of sub_18029B708 @ 0x18029B708
 * Callers:
 *     sub_18029A91C @ 0x18029A91C (sub_18029A91C.c)
 *     sub_18029AA48 @ 0x18029AA48 (sub_18029AA48.c)
 *     sub_18029BA7C @ 0x18029BA7C (sub_18029BA7C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180299840 @ 0x180299840 (sub_180299840.c)
 *     sub_18029A3EC @ 0x18029A3EC (sub_18029A3EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029B708(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v9; // ebx
  char v10; // cl
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  v9 = sub_180299840(a1, a2, (__int64)&unk_18062F110, (__int64)&v12);
  if ( v9 >= 0 )
  {
    v10 = 1;
    if ( a2 && a2 != *(_DWORD *)(a1 + 32) - 1 || a4 )
      v10 = 0;
    v9 = sub_18029A3EC(v12, v10, a3, a4, a5);
  }
  sub_1800E2310(&v12);
  return (unsigned int)v9;
}
