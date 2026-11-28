/*
 * XREFs of sub_18006ABCC @ 0x18006ABCC
 * Callers:
 *     sub_18006AC44 @ 0x18006AC44 (sub_18006AC44.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006ABCC(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  WCHAR pszSrc[20]; // [rsp+30h] [rbp-38h] BYREF

  if ( (int)sub_1800B0A1C(-2147483647, (unsigned int)L"Control Panel\\Desktop", a3, 2, (__int64)pszSrc, 20) >= 0 )
    return (unsigned int)StrToIntW(pszSrc);
  return a4;
}
