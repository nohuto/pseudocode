/*
 * XREFs of ?IsTouchSelectEnabled@@YA_NXZ @ 0x1802332B4
 * Callers:
 *     ?IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z @ 0x180233210 (-IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z.c)
 *     ?_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180234AD0 (-_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     CSelectModeExecute_CreateInstance @ 0x180239B30 (CSelectModeExecute_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

bool IsTouchSelectEnabled(void)
{
  int v0; // eax
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = `IsTouchSelectEnabled'::`2'::s_shouldUse;
  if ( !`IsTouchSelectEnabled'::`2'::s_shouldUse )
  {
    v3 = 0;
    v2 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
           L"TouchSelect",
           0x10010u,
           &v3,
           &v4,
           &v2) )
    {
      v0 = 2;
    }
    else
    {
      v0 = (v4 != 1) + 1;
    }
    `IsTouchSelectEnabled'::`2'::s_shouldUse = v0;
  }
  return v0 == 1;
}
