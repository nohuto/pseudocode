/*
 * XREFs of ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180180B58
 * Callers:
 *     ?IsActiveXblDevice@XblAuthConfig@@SA_NXZ @ 0x180146AD4 (-IsActiveXblDevice@XblAuthConfig@@SA_NXZ.c)
 * Callees:
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x180146C48 (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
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
