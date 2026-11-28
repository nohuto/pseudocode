/*
 * XREFs of ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x1800538A4
 * Callers:
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800542E8 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x180052F64 (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
 */

LSTATUS __fastcall XblAuthConfig::ReadLastActiveUserTime(PVOID pvData)
{
  LSTATUS result; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pcbData = 8;
  if ( IsWindowsVersionOrGreaterEx() )
    result = GetPersistedRegistryValueW(
               L"XboxLive",
               L"SOFTWARE\\Microsoft\\XboxLive",
               L"LastActiveUserTime",
               64LL,
               0LL,
               pvData,
               pcbData,
               0LL);
  else
    result = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\XboxLive",
               L"LastActiveUserTime",
               0x40u,
               0LL,
               pvData,
               &pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
