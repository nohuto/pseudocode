/*
 * XREFs of TelpReadLocalSetting @ 0x1801194FC
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x180117C08 (TelEvaluateActiveSettingAuthority.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x180117CB8 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1801192D8 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x180119784 (TelpReadRegistryDword.c)
 */

__int64 __fastcall TelpReadLocalSetting(_BYTE *a1, void *a2)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  __int64 result; // rax

  LocalAllowTelemetryRegPath = (const WCHAR *)TelGetLocalAllowTelemetryRegPath();
  result = TelpReadRegistryDword(a2, HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, L"AllowTelemetry");
  if ( (_DWORD)result == -2147024894 )
  {
    *a1 = 0;
    return 0LL;
  }
  else
  {
    *a1 = 1;
  }
  return result;
}
