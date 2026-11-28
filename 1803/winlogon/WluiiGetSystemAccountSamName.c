/*
 * XREFs of WluiiGetSystemAccountSamName @ 0x14006BB84
 * Callers:
 *     WluiiStartupImpl @ 0x14006A0E0 (WluiiStartupImpl.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall WluiiGetSystemAccountSamName(unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  DWORD cbSid; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+34h] [rbp-CCh] BYREF
  DWORD cchName; // [rsp+38h] [rbp-C8h] BYREF
  _SID_NAME_USE peUse; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR ReferencedDomainName[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+B0h] [rbp-50h] BYREF

  v1 = 0;
  cbSid = 68;
  a1[272] = 0;
  if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
    cchName = 257;
    cchReferencedDomainName = 16;
    if ( LookupAccountSidLocalW(pSid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      return (int)StringCchPrintfW(a1, 0x111uLL, (size_t *)L"%s\\%s", ReferencedDomainName, Name) >= 0;
  }
  return v1;
}
