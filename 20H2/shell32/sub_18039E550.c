/*
 * XREFs of sub_18039E550 @ 0x18039E550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18039E550(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( !a2
    || (int)sub_18001D04C(a2, 0LL, (__int64)&stru_1805F46A0, &v8) < 0
    || (int)sub_18039E70C(v8, &v7) < 0
    || (v7 & 7) == 0 )
  {
    v5 = 1;
  }
  *a4 = v5;
  sub_180005630(&v8);
  return 0LL;
}
