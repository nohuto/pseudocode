/*
 * XREFs of sub_1804C2138 @ 0x1804C2138
 * Callers:
 *     sub_1804C24EC @ 0x1804C24EC (sub_1804C24EC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18009345C @ 0x18009345C (sub_18009345C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

__int64 __fastcall sub_1804C2138(__int64 a1, const WCHAR *a2, unsigned int a3, BYTE *a4)
{
  int v7; // edi
  BYTE v9[528]; // [rsp+30h] [rbp-248h] BYREF

  *(_WORD *)v9 = 0;
  sub_1800B0A1C(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  v7 = sub_180214080(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( v7 >= 0 && (int)sub_18009345C(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1u) < 0 )
  {
    v7 = sub_180036360();
    sub_180214080(HKEY_CURRENT_USER, a2, L"WallpaperSource", v9);
  }
  return (unsigned int)v7;
}
