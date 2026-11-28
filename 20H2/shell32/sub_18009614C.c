/*
 * XREFs of sub_18009614C @ 0x18009614C
 * Callers:
 *     sub_180095FE4 @ 0x180095FE4 (sub_180095FE4.c)
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_18009614C()
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
