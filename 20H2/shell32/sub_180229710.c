/*
 * XREFs of sub_180229710 @ 0x180229710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802293C0 @ 0x1802293C0 (sub_1802293C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180229710(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = sub_18008C458(a2, a3, (__int64)&xmmword_1805F52E0, &v6);
  if ( v4 >= 0 )
    v4 = sub_1802293C0((_QWORD *)(a1 + 24), &v6);
  sub_180005630(&v6);
  return (unsigned int)v4;
}
