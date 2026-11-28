/*
 * XREFs of sub_180291A04 @ 0x180291A04
 * Callers:
 *     sub_1800B2284 @ 0x1800B2284 (sub_1800B2284.c)
 *     sub_1802919A0 @ 0x1802919A0 (sub_1802919A0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180290330 @ 0x180290330 (sub_180290330.c)
 */

__int64 __fastcall sub_180291A04(HKEY a1, __int64 a2, LPVOID *a3)
{
  __int64 result; // rax
  WCHAR v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180056860((char *)v6, 260LL, (const char *)L"SOFTWARE\\Clients\\%s", a2);
  if ( (int)result >= 0 )
  {
    if ( a1 != HKEY_LOCAL_MACHINE )
      return sub_180290330(a1, v6, 0, a3);
    result = sub_180290330(HKEY_LOCAL_MACHINE, v6, 512, a3);
    if ( (int)result < 0 )
      return sub_180290330(a1, v6, 0, a3);
  }
  return result;
}
