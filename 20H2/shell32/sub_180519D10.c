/*
 * XREFs of sub_180519D10 @ 0x180519D10
 * Callers:
 *     sub_180519FC8 @ 0x180519FC8 (sub_180519FC8.c)
 *     sub_18051A080 @ 0x18051A080 (sub_18051A080.c)
 *     sub_1805268F0 @ 0x1805268F0 (sub_1805268F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18051AD80 @ 0x18051AD80 (sub_18051AD80.c)
 */

__int64 __fastcall sub_180519D10(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  _QWORD v8[10]; // [rsp+30h] [rbp-68h] BYREF

  v8[8] = a7;
  v8[6] = a6;
  v8[4] = a5;
  v8[9] = 4LL;
  v8[7] = 4LL;
  v8[5] = 8LL;
  return sub_18051AD80(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
