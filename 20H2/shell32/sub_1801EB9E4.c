/*
 * XREFs of sub_1801EB9E4 @ 0x1801EB9E4
 * Callers:
 *     sub_1801FB600 @ 0x1801FB600 (sub_1801FB600.c)
 *     sub_1801FB8A0 @ 0x1801FB8A0 (sub_1801FB8A0.c)
 *     sub_1802018E4 @ 0x1802018E4 (sub_1802018E4.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002F1D0 @ 0x18002F1D0 (sub_18002F1D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805165F0 @ 0x1805165F0 (sub_1805165F0.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1801EB9E4(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( sub_18002F1D0(a1) )
    v2 = (int)sub_1805165F0(a1, &v4) >= 0;
  sub_180005630(&v4);
  return v2;
}
