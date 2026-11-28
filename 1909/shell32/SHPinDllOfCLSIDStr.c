/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x180263A8C
 * Callers:
 *     CreateCopyHooks @ 0x1802CAAB4 (CreateCopyHooks.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055A70 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
