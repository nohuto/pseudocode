/*
 * XREFs of sub_18026893C @ 0x18026893C
 * Callers:
 *     sub_1802687D4 @ 0x1802687D4 (sub_1802687D4.c)
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

DWORD __fastcall sub_18026893C(LPCWSTR lpLocalName, LPWSTR lpRemoteName, LPDWORD lpnLength)
{
  LPCWSTR v5; // rbx
  WCHAR v6; // ax
  WCHAR v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+22h] [rbp-26h]

  v5 = lpLocalName;
  if ( lpLocalName && lstrlenW(lpLocalName) > 2 )
  {
    v6 = *v5;
    v5 = &v8;
    v8 = v6;
    v9 = 58;
  }
  return WNetGetConnectionW(v5, lpRemoteName, lpnLength);
}
