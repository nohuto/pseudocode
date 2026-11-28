/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x18025D3BC
 * Callers:
 *     CreateCopyHooks @ 0x1802C5054 (CreateCopyHooks.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180081C70 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
