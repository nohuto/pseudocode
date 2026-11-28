/*
 * XREFs of TelpReadLocalSetting @ 0x1801EEF3C
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801EE568 (TelpEvaluateWithoutLicenseCheck.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801EE6B0 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x1801EE658 (TelpReadRegistryDword.c)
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
