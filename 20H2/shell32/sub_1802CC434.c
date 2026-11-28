/*
 * XREFs of sub_1802CC434 @ 0x1802CC434
 * Callers:
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802CC58C @ 0x1802CC58C (sub_1802CC58C.c)
 */

void __fastcall sub_1802CC434(const ITEMIDLIST *a1)
{
  LPVOID pv; // [rsp+30h] [rbp-288h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-280h] BYREF
  _BYTE v4[80]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_18060B138, v4, 39LL) >= 0
    && (int)sub_180056860((char *)pszName, 260LL, (const char *)L"shell:::%s", v4) >= 0 )
  {
    ppidl = 0LL;
    if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( (int)sub_18008C0D4(ppidl, a1, (LPITEMIDLIST *)&pv) >= 0 )
      {
        sub_1802CC58C(pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
  }
}
