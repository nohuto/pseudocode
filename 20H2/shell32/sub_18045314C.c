/*
 * XREFs of sub_18045314C @ 0x18045314C
 * Callers:
 *     sub_180302FF0 @ 0x180302FF0 (sub_180302FF0.c)
 *     sub_180314248 @ 0x180314248 (sub_180314248.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804531D4 @ 0x1804531D4 (sub_1804531D4.c)
 */

bool sub_18045314C()
{
  char v0; // bl
  _BYTE v2[4]; // [rsp+20h] [rbp-18h] BYREF
  int pvParam; // [rsp+24h] [rbp-14h] BYREF

  v0 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0)
    && pvParam
    && !GetSystemMetrics(4096)
    && (int)sub_1804531D4(v2) >= 0 )
  {
    return v2[0] == 0;
  }
  return v0;
}
