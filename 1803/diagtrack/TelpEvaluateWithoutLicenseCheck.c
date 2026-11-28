/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x1801936B0
 * Callers:
 *     TelEvaluateActiveSettingAuthority @ 0x1801937E8 (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     TelpReadEnterpriseGovSetting @ 0x180193BB0 (TelpReadEnterpriseGovSetting.c)
 *     TelpReadGroupPolicySetting @ 0x180193CFC (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x180193FE4 (TelpReadLocalSetting.c)
 *     TelpReadMdmSetting @ 0x180194024 (TelpReadMdmSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(int *a1, _DWORD *a2)
{
  unsigned int v4; // edi
  int Data; // [rsp+60h] [rbp+30h] BYREF
  ULONG ResultDataSize; // [rsp+68h] [rbp+38h] BYREF

  LOBYTE(Data) = 1;
  v4 = TelpReadEnterpriseGovSetting(&Data, a1);
  if ( (_BYTE)Data )
  {
    if ( a2 )
      *a2 = 3;
  }
  else
  {
    ResultDataSize = 1;
    v4 = TelpReadGroupPolicySetting(&ResultDataSize, a1);
    if ( ResultDataSize )
    {
      if ( a2 )
        *a2 = 0;
    }
    else
    {
      v4 = TelpReadMdmSetting(&ResultDataSize, a1);
      if ( ResultDataSize )
      {
        if ( a2 )
          *a2 = 1;
      }
      else
      {
        if ( a2 )
          *a2 = 2;
        v4 = TelpReadLocalSetting(&Data, a1);
        if ( !(_BYTE)Data )
        {
          Data = 3;
          ResultDataSize = 4;
          NtQueryLicenseValue(&stru_1802D0218, 0LL, &Data, 4u, &ResultDataSize);
          *a1 = Data;
        }
      }
    }
  }
  return v4;
}
