/*
 * XREFs of TelpReadGroupPolicySetting @ 0x1801EEE94
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801EE568 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelpReadRegistryDword @ 0x1801EE658 (TelpReadRegistryDword.c)
 *     TelpReadUsersPolicySetting @ 0x1801EF274 (TelpReadUsersPolicySetting.c)
 */

LSTATUS __fastcall TelpReadGroupPolicySetting(_DWORD *a1, int *a2)
{
  char v4; // bl
  LSTATUS result; // eax
  int v6; // eax
  char v7; // [rsp+40h] [rbp+8h] BYREF
  int pvData; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 1;
  pvData = 3;
  v4 = 1;
  result = TelpReadRegistryDword(
             &pvData,
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"AllowTelemetry");
  if ( result == -2147024894 )
  {
    v4 = 0;
  }
  else if ( result < 0 )
  {
    return result;
  }
  v7 = 1;
  v9 = 3;
  result = TelpReadUsersPolicySetting(&v7, &v9, L"AllowTelemetry");
  if ( result >= 0 || !v7 )
  {
    if ( v4 || v7 )
    {
      v6 = v9;
      if ( pvData < v9 )
        v6 = pvData;
      *a2 = v6;
    }
    else
    {
      *a1 = 0;
    }
    return 0;
  }
  return result;
}
