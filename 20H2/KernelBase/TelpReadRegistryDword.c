/*
 * XREFs of TelpReadRegistryDword @ 0x18011B490
 * Callers:
 *     TelpReadGroupPolicySetting @ 0x18011BAF8 (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x18011BBA0 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x18011BC94 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     RegGetValueW @ 0x180032D90 (RegGetValueW.c)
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
