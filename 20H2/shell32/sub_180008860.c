/*
 * XREFs of sub_180008860 @ 0x180008860
 * Callers:
 *     sub_180132820 @ 0x180132820 (sub_180132820.c)
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180008860(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v3 = sub_180008930(&v5, a1 - 16);
  if ( v3 >= 0 )
    v3 = sub_1800091BC(&v5, a2, 0LL, 0LL) == 0;
  sub_1800088E0(&v5);
  return (unsigned int)v3;
}
