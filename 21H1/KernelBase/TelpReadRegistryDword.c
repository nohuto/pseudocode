/*
 * XREFs of TelpReadRegistryDword @ 0x1800F8F40
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x1800F9564 (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x1800F960C (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1800F9700 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     RegGetValueW @ 0x18002DF40 (RegGetValueW.c)
 */

LSTATUS __fastcall TelpReadRegistryDword(PVOID pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  LSTATUS result; // eax
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF

  pcbData[0] = 4;
  result = RegGetValueW(hkey, lpSubKey, lpValue, 0x10010u, 0LL, pvData, pcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
