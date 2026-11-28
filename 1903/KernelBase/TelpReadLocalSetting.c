/*
 * XREFs of TelpReadLocalSetting @ 0x1800EE904
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800EE2DC (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x1800EE3A4 (TelpReadRegistryDword.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800EE3FC (TelGetLocalAllowTelemetryRegPath.c)
 */

LSTATUS __fastcall TelpReadLocalSetting(_BYTE *a1, void *a2)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  LSTATUS result; // eax

  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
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
