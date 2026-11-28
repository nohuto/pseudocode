/*
 * XREFs of IsUpgradedInstallation @ 0x14004E704
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140027708 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsUpgradedInstallation()
{
  BOOL v0; // ebx
  DWORD Type; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 1u, &hKey) )
  {
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"Upgrade", 0LL, &Type, 0LL, 0LL) )
      v0 = Type == 4;
    RegCloseKey(hKey);
  }
  return v0;
}
