/*
 * XREFs of TelpReadLocalSetting @ 0x180193FE4
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801936B0 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801937E8 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x180193798 (TelpReadRegistryDword.c)
 */

LSTATUS __fastcall TelpReadLocalSetting(_BYTE *a1, void *a2)
{
  LSTATUS result; // eax

  result = TelpReadRegistryDword(
             a2,
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
             L"AllowTelemetry");
  if ( result == -2147024894 )
  {
    *a1 = 0;
    return 0;
  }
  else
  {
    *a1 = 1;
  }
  return result;
}
