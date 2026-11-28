/*
 * XREFs of sub_18001CFD4 @ 0x18001CFD4
 * Callers:
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 *     sub_1802FC0C4 @ 0x1802FC0C4 (sub_1802FC0C4.c)
 *     sub_1802FCBF8 @ 0x1802FCBF8 (sub_1802FCBF8.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_18005E730 @ 0x18005E730 (sub_18005E730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001CFD4(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0LL;
  v7 = sub_18005E730(a1, &v9, 0LL);
  if ( v7 >= 0 )
    v7 = sub_18001D04C(v9, a2, a3, a4);
  sub_180005630(&v9);
  return (unsigned int)v7;
}
