/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x1800587B4
 * Callers:
 *     CeipIsOptedIn @ 0x180058790 (CeipIsOptedIn.c)
 * Callees:
 *     TelpReadGroupPolicySetting @ 0x180058890 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x180058AB0 (TelpReadMdmSetting.c)
 *     TelpReadRegistryDword @ 0x180058CC8 (TelpReadRegistryDword.c)
 *     TelpReadEnterpriseGovSetting @ 0x180058D20 (TelpReadEnterpriseGovSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *pvData, __int64 a2)
{
  unsigned int RegistryDword; // ebx
  __int64 Data; // [rsp+48h] [rbp+18h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+20h] BYREF

  Data = a2;
  LOBYTE(Data) = 1;
  RegistryDword = TelpReadEnterpriseGovSetting(&Data, pvData);
  if ( !(_BYTE)Data )
  {
    LODWORD(Data) = 1;
    RegistryDword = TelpReadGroupPolicySetting(&Data, pvData);
    if ( !(_DWORD)Data )
    {
      RegistryDword = TelpReadMdmSetting(&Data, pvData);
      if ( !(_DWORD)Data )
      {
        RegistryDword = TelpReadRegistryDword(
                          pvData,
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
                          L"AllowTelemetry");
        if ( RegistryDword == -2147024894 )
        {
          RegistryDword = 0;
          LODWORD(Data) = 3;
          ResultDataSize = 4;
          NtQueryLicenseValue(&stru_18023C1F0, 0LL, &Data, 4u, &ResultDataSize);
          *pvData = Data;
        }
      }
    }
  }
  return RegistryDword;
}
