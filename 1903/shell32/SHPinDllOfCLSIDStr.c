/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x18026440C
 * Callers:
 *     CreateCopyHooks @ 0x1802CB354 (CreateCopyHooks.c)
 * Callees:
 *     SHCLSIDFromString @ 0x1800B2F00 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
