/*
 * XREFs of sub_1805133FC @ 0x1805133FC
 * Callers:
 *     sub_1805137E0 @ 0x1805137E0 (sub_1805137E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

bool __fastcall sub_1805133FC(HMENU hmenu, UINT item)
{
  char v2; // si
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-68h] BYREF

  v2 = 0;
  pszStr1[0] = 0;
  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.dwTypeData = pszStr1;
  mii.fMask = 64;
  mii.cch = 39;
  if ( GetMenuItemInfoW(hmenu, item, 1024, &mii) )
    return StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}") == 0;
  return v2;
}
