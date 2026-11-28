/*
 * XREFs of TelpReadMdmSetting @ 0x1801F71D0
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801F677C (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelGetNumericPolicy @ 0x1801F6A30 (TelGetNumericPolicy.c)
 *     TelpReadUsersPolicySetting @ 0x1801F7278 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadMdmSetting(_DWORD *a1, int *a2)
{
  char v4; // di
  int v5; // ebx
  __int64 result; // rax
  int v7; // eax
  int v8; // [rsp+50h] [rbp+30h] BYREF
  int v9; // [rsp+60h] [rbp+40h] BYREF
  int v10; // [rsp+68h] [rbp+48h] BYREF

  v9 = 0;
  v8 = 0;
  *a1 = 1;
  v4 = 1;
  v5 = 3;
  result = TelGetNumericPolicy((const wchar_t *)L"AllowTelemetry", &v8, &v9);
  if ( (int)result >= 0 )
  {
    if ( v8 )
      v5 = v9;
    else
      v4 = 0;
    LOBYTE(v8) = 1;
    v10 = 3;
    result = TelpReadUsersPolicySetting(&v8, &v10, L"AllowTelemetry_PolicyManager");
    if ( (int)result >= 0 || !(_BYTE)v8 )
    {
      if ( v4 || (_BYTE)v8 )
      {
        v7 = v10;
        if ( v5 < v10 )
          v7 = v5;
        *a2 = v7;
      }
      else
      {
        *a1 = 0;
      }
      return 0LL;
    }
  }
  return result;
}
