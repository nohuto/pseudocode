/*
 * XREFs of sub_1802687D4 @ 0x1802687D4
 * Callers:
 *     SHValidateUNC @ 0x180269460 (SHValidateUNC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18026893C @ 0x18026893C (sub_18026893C.c)
 */

__int64 __fastcall sub_1802687D4(LPCWSTR lpString1, LPWSTR lpRemoteName)
{
  unsigned int v3; // ebx
  DWORD nLength; // [rsp+20h] [rbp-38h] BYREF
  WCHAR LocalName; // [rsp+24h] [rbp-34h] BYREF
  int v8; // [rsp+26h] [rbp-32h]

  v3 = 0;
  while ( 1 )
  {
    if ( (unsigned int)SHCORE_174(v3) == 4 )
    {
      nLength = 260;
      LocalName = v3 + 65;
      v8 = 58;
      sub_18026893C(&LocalName, lpRemoteName, &nLength);
      if ( !lstrcmpiW(lpString1, lpRemoteName) )
        break;
    }
    if ( (int)++v3 >= 26 )
      return 0LL;
  }
  sub_180055790(lpRemoteName, 260LL, (__int64)&LocalName);
  return 1LL;
}
