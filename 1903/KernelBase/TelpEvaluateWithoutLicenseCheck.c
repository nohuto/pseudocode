/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x1800EE2DC
 * Callers:
 *     CeipIsOptedIn @ 0x1800BE6F0 (CeipIsOptedIn.c)
 * Callees:
 *     TelpReadEnterpriseGovSetting @ 0x1800EE704 (TelpReadEnterpriseGovSetting.c)
 *     TelpReadGroupPolicySetting @ 0x1800EE85C (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x1800EE904 (TelpReadLocalSetting.c)
 *     TelpReadMdmSetting @ 0x1800EE954 (TelpReadMdmSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 Data; // [rsp+48h] [rbp+18h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+20h] BYREF

  Data = a2;
  LOBYTE(Data) = 1;
  v3 = TelpReadEnterpriseGovSetting(&Data, a1);
  if ( !(_BYTE)Data )
  {
    ResultDataSize = 1;
    v3 = TelpReadGroupPolicySetting(&ResultDataSize, a1);
    if ( !ResultDataSize )
    {
      v3 = TelpReadMdmSetting(&ResultDataSize, a1);
      if ( !ResultDataSize )
      {
        v3 = TelpReadLocalSetting(&Data, a1);
        if ( !(_BYTE)Data )
        {
          LODWORD(Data) = 3;
          ResultDataSize = 4;
          NtQueryLicenseValue(&stru_18026A208, 0LL, &Data, 4u, &ResultDataSize);
          *a1 = Data;
        }
      }
    }
  }
  return v3;
}
