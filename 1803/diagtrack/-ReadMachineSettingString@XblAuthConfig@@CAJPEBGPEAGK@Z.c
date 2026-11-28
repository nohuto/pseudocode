/*
 * XREFs of ?ReadMachineSettingString@XblAuthConfig@@CAJPEBGPEAGK@Z @ 0x18004FBFC
 * Callers:
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E5B8 (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E85C (-GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z.c)
 * Callees:
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x18004F33C (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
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
