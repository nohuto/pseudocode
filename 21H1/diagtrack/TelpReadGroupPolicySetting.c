/*
 * XREFs of TelpReadGroupPolicySetting @ 0x18006CC10
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x18006C9F0 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     TelpReadUsersPolicySetting @ 0x18006DC70 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadGroupPolicySetting(_DWORD *a1, int *a2)
{
  LSTATUS ValueW; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  int v7; // eax
  DWORD v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 1;
  v10 = 3;
  v9 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"AllowTelemetry",
             0x10010u,
             0LL,
             &v10,
             &v9);
  v5 = ValueW;
  if ( ValueW > 0 )
    v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    LOBYTE(v9) = 1;
    v11 = 3;
    v6 = TelpReadUsersPolicySetting(&v9, &v11, L"AllowTelemetry");
    if ( v6 < 0 && (_BYTE)v9 )
    {
      return (unsigned int)v6;
    }
    else
    {
      if ( v5 != -2147024894 || (_BYTE)v9 )
      {
        v7 = v11;
        if ( v10 < v11 )
          v7 = v10;
        *a2 = v7;
      }
      else
      {
        *a1 = 0;
      }
      return 0;
    }
  }
  return v5;
}
