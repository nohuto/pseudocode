/*
 * XREFs of sub_18037856C @ 0x18037856C
 * Callers:
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18037856C(__int64 a1, WCHAR *a2)
{
  int v3; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = sub_180055790(pszPath, 261LL, a1);
  if ( v3 >= 0 )
  {
    v3 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v3 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, a2, 0x104u) )
      return (unsigned int)sub_180036360();
  }
  return (unsigned int)v3;
}
