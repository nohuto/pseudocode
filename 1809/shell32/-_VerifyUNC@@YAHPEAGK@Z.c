/*
 * XREFs of ?_VerifyUNC@@YAHPEAGK@Z @ 0x180502B88
 * Callers:
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180501B1C (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _VerifyUNC(LPWSTR lpRemoteName)
{
  WCHAR v2; // ax
  _BOOL8 result; // rax
  DWORD nLength; // [rsp+20h] [rbp-28h] BYREF
  WCHAR RootPathName; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+2Ah] [rbp-1Eh]

  nLength = 260;
  result = 1;
  if ( !PathIsUNCW(lpRemoteName) )
  {
    if ( lpRemoteName[1] != 58 )
      return 0;
    v2 = *lpRemoteName;
    v6 = 58;
    RootPathName = v2;
    if ( GetDriveTypeW(&RootPathName) != 4 || WNetGetConnectionW(&RootPathName, lpRemoteName, &nLength) )
      return 0;
  }
  return result;
}
