/*
 * XREFs of ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1801E7CC0
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1801E7E24 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x1801E8328 (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 * Callees:
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x1801E8248 (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 */

bool ColorFiltering::ColorFilterHelper::IsActive(void)
{
  HKEY v0; // rsi
  bool v1; // bl
  HKEY v2; // rdi
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+70h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+30h] BYREF
  DWORD Type; // [rsp+80h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+40h] BYREF

  Data = 0;
  v0 = 0LL;
  hKey = 0LL;
  v1 = 1;
  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
         0,
         1u,
         &hKey)
    || (v0 = hKey, cbData = 4, RegQueryValueExW(hKey, L"Active", 0LL, &Type, (LPBYTE)&Data, &cbData))
    || Type != 4
    || !Data )
  {
    v2 = 0LL;
    phkResult = 0LL;
    if ( RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 0, 1u, &phkResult)
      || (v2 = phkResult, cbData = 4, RegQueryValueExW(phkResult, L"Active", 0LL, &Type, (LPBYTE)&Data, &cbData))
      || Type != 4 )
    {
      v1 = 0;
    }
    else
    {
      ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(Data != 0);
      v1 = Data != 0;
    }
    if ( v2 )
      RegCloseKey(v2);
  }
  if ( v0 )
    RegCloseKey(v0);
  return v1;
}
