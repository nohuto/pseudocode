/*
 * XREFs of ?SHIsThisComputerByNameOnly@@YAHPEBG@Z @ 0x18039422C
 * Callers:
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x1804940E8 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x1804942E8 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsThisComputerByNameOnly(LPCWSTR pszStr2)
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
