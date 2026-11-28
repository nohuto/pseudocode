/*
 * XREFs of TelpReadRegistryDword @ 0x1800F0A98
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800F09BC (TelpEvaluateWithoutLicenseCheck.c)
 *     TelpReadGroupPolicySetting @ 0x1800F0CD4 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1800F0D7C (TelpReadMdmSetting.c)
 *     TelpReadUsersPolicySetting @ 0x1800F1074 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     RegGetValueW @ 0x180028210 (RegGetValueW.c)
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
