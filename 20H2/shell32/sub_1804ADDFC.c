/*
 * XREFs of sub_1804ADDFC @ 0x1804ADDFC
 * Callers:
 *     sub_1804A07B0 @ 0x1804A07B0 (sub_1804A07B0.c)
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 *     sub_1804A0A00 @ 0x1804A0A00 (sub_1804A0A00.c)
 *     sub_1804A0AE0 @ 0x1804A0AE0 (sub_1804A0AE0.c)
 *     sub_1804A0B10 @ 0x1804A0B10 (sub_1804A0B10.c)
 *     sub_1804A0B80 @ 0x1804A0B80 (sub_1804A0B80.c)
 *     sub_1804A0C48 @ 0x1804A0C48 (sub_1804A0C48.c)
 *     sub_1804A0E80 @ 0x1804A0E80 (sub_1804A0E80.c)
 *     sub_1804ACF14 @ 0x1804ACF14 (sub_1804ACF14.c)
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_1804ADDFC(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND v4; // rcx
  signed int result; // eax

  v4 = *(HWND *)(a1 + 40);
  result = -2147418113;
  if ( v4 )
  {
    if ( PostMessageW(v4, a2, a3, a4) )
      return 0;
    else
      return sub_180036360();
  }
  return result;
}
