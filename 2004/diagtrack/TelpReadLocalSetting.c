/*
 * XREFs of TelpReadLocalSetting @ 0x1800FB7F8
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x1800F9F40 (TelEvaluateActiveSettingAuthority.c)
 *     TelpEvaluateWithoutLicenseCheck @ 0x1800F9FF0 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800FB5D4 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelpReadRegistryDword @ 0x1800FBA80 (TelpReadRegistryDword.c)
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
