/*
 * XREFs of sub_1802B04F4 @ 0x1802B04F4
 * Callers:
 *     SHELL32_262 @ 0x1802B0A90 (SHELL32_262.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_810 @ 0x1802B0780 (SHELL32_810.c)
 */

__int64 __fastcall sub_1802B04F4(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR String2[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)SHELL32_810(0LL, 260, 0LL, 0) < 0 )
    return 0LL;
  LOBYTE(v1) = (SHELL32_850(String2, lpString1) & 0xA) != 0;
  return v1;
}
