/*
 * XREFs of sub_18052EE88 @ 0x18052EE88
 * Callers:
 *     sub_18052DC58 @ 0x18052DC58 (sub_18052DC58.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18052EE88(LPWSTR lpRemoteName)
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
