/*
 * XREFs of sub_18031B4FC @ 0x18031B4FC
 * Callers:
 *     sub_18031B17C @ 0x18031B17C (sub_18031B17C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18031B4FC(__int64 a1, HKEY a2, const WCHAR *a3, unsigned int a4)
{
  DWORD v6; // [rsp+30h] [rbp-28h] BYREF
  DWORD v7; // [rsp+34h] [rbp-24h] BYREF
  BYTE v8[8]; // [rsp+38h] [rbp-20h] BYREF

  v7 = 4;
  v6 = 4;
  if ( !RegQueryValueExW(a2, a3, 0LL, &v6, v8, &v7) && v6 == 4 )
    return *(unsigned int *)v8;
  return a4;
}
