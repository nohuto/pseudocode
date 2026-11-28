/*
 * XREFs of ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x180053934
 * Callers:
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1800520D4 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1800521E4 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 * Callees:
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x180052F64 (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
 */

LSTATUS __fastcall XblAuthConfig::ReadMachineSettingString(LPCWSTR lpValue, PVOID pvData)
{
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF

  pcbData[0] = 64;
  if ( IsWindowsVersionOrGreaterEx() )
    return GetPersistedRegistryValueW(
             L"XboxLive",
             L"SOFTWARE\\Microsoft\\XboxLive",
             lpValue,
             2LL,
             0LL,
             pvData,
             pcbData[0],
             0LL);
  else
    return RegGetValueW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\XboxLive", lpValue, 2u, 0LL, pvData, pcbData);
}
