/*
 * XREFs of TelpReadLocalSetting @ 0x1801F6F34
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801F64FC (TelpEvaluateWithoutLicenseCheck.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801F6644 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x1801F65EC (TelpReadRegistryDword.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1801F6758 (TelGetLocalAllowTelemetryRegPath.c)
 */

LSTATUS __fastcall TelpReadLocalSetting(_BYTE *a1, void *a2)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  LSTATUS result; // eax

  LocalAllowTelemetryRegPath = (const WCHAR *)TelGetLocalAllowTelemetryRegPath();
  result = TelpReadRegistryDword(a2, HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, L"AllowTelemetry");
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
