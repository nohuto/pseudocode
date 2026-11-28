/*
 * XREFs of TelpReadRegistryDword @ 0x180058CC8
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800587B4 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelpReadGroupPolicySetting @ 0x180058890 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180058AB0 (TelpReadMdmSetting.c)
 * Callees:
 *     RegGetValueW @ 0x18002FF20 (RegGetValueW.c)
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
