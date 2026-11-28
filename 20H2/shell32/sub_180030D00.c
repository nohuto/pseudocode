/*
 * XREFs of sub_180030D00 @ 0x180030D00
 * Callers:
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_180094A94 @ 0x180094A94 (sub_180094A94.c)
 *     sub_1801E5458 @ 0x1801E5458 (sub_1801E5458.c)
 *     sub_1804C2300 @ 0x1804C2300 (sub_1804C2300.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 * Callees:
 *     sub_180030E00 @ 0x180030E00 (sub_180030E00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E7DC0 @ 0x1804E7DC0 (sub_1804E7DC0.c)
 */

_BOOL8 __fastcall sub_180030D00(void *pvData)
{
  BOOL v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)sub_180030E00(0LL) || (unsigned int)sub_180030E00(1LL) )
    return 0LL;
  pcbData = 520;
  v2 = 0;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"Wallpaper",
          0LL,
          pvData,
          &pcbData)
    && pcbData )
  {
    v2 = (int)sub_1804E7DC0(pvData, 260LL) >= 0;
  }
  pcbData = 520;
  if ( !v2
    && !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"DesktopImagePath",
          0LL,
          pvData,
          &pcbData) )
  {
    return pcbData != 0;
  }
  return v2;
}
