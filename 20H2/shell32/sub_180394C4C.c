/*
 * XREFs of sub_180394C4C @ 0x180394C4C
 * Callers:
 *     sub_180494AC8 @ 0x180494AC8 (sub_180494AC8.c)
 *     sub_180494CC8 @ 0x180494CC8 (sub_180494CC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180394C4C(LPCWSTR pszStr2)
{
  unsigned int v2; // ebx
  DWORD nSize; // [rsp+20h] [rbp-238h] BYREF
  DWORD v5[3]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize = 260;
  v5[0] = 260;
  v2 = 0;
  if ( !StrCmpICW(L"LOCALHOST", pszStr2)
    || !StrCmpICW(L"127.0.0.1", pszStr2)
    || !StrCmpICW(L"::1", pszStr2)
    || GetComputerNameW(Buffer, &nSize) && !StrCmpICW(Buffer, pszStr2)
    || GetComputerNameExW(ComputerNameDnsFullyQualified, Buffer, v5) && !StrCmpICW(Buffer, pszStr2) )
  {
    return 1;
  }
  return v2;
}
