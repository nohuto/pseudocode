/*
 * XREFs of sub_18006176C @ 0x18006176C
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 * Callees:
 *     sub_180060614 @ 0x180060614 (sub_180060614.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18006176C(__int64 a1, int a2, int a3, int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return sub_180060614(a1, (int)&v6, 4LL, (int)&v5, 4uLL, a4);
}
