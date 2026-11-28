/*
 * XREFs of sub_180030C84 @ 0x180030C84
 * Callers:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 *     sub_1804C2300 @ 0x1804C2300 (sub_1804C2300.c)
 *     sub_1804DB5A0 @ 0x1804DB5A0 (sub_1804DB5A0.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180030C84(int *a1)
{
  unsigned int v2; // ebx
  int v4; // eax
  int *v5; // rcx
  char v6; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  if ( (int)sub_1800B0A1C(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
              (unsigned int)L"WallpaperStyle",
              2,
              (__int64)pszSrc,
              20) >= 0 )
  {
    v4 = StrToIntW(pszSrc);
    v5 = (int *)&v6;
    v2 = 1;
    if ( a1 )
      v5 = a1;
    *v5 = v4;
  }
  return v2;
}
