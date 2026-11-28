/*
 * XREFs of sub_1802F62F0 @ 0x1802F62F0
 * Callers:
 *     sub_1802F45F0 @ 0x1802F45F0 (sub_1802F45F0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F61FC @ 0x1802F61FC (sub_1802F61FC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F62F0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  IUnknown *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = sub_1800D53EC(*(IUnknown **)(a1 + 120), a2, &v4);
  if ( v2 >= 0 )
    v2 = sub_1802F61FC(v4);
  sub_180005630((__int64 *)&v4);
  return (unsigned int)v2;
}
