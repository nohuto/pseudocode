/*
 * XREFs of ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800F8680
 * Callers:
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1800F7AB4 (-Activate@CLicensingPage@@SAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800F062C (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F84C0 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?StringToGuid@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z @ 0x1800F90C0 (-StringToGuid@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18021E9D0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLicensingMappings::GetCurrentSKUId(struct _GUID *a1)
{
  int LicensingStatus; // eax
  int v3; // ebx
  int v4; // ecx
  void *v5; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  GUID v9; // [rsp+30h] [rbp-21h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-9h] BYREF
  void *Src; // [rsp+50h] [rbp-1h]
  __int128 v12; // [rsp+58h] [rbp+7h]
  __int128 v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+90h] [rbp+3Fh]
  int v16; // [rsp+94h] [rbp+43h]
  __int64 v17; // [rsp+98h] [rbp+47h]
  __int64 v18; // [rsp+C0h] [rbp+6Fh] BYREF

  v18 = 0LL;
  v9 = GUID_NULL;
  Src = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v10);
  v3 = LicensingStatus;
  if ( LicensingStatus >= 0 )
  {
    v5 = Src;
    if ( Src )
    {
      v6 = *((_DWORD *)Src - 1);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v7 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v5, v6, &v18);
      v3 = v7;
      if ( v7 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
      if ( v3 >= 0 )
      {
        LicensingStatus = CMiscHelpersT<CEmptyType>::StringToGuid(v18, &v9);
        v3 = LicensingStatus;
        if ( LicensingStatus >= 0 )
        {
          *a1 = v9;
          goto LABEL_12;
        }
        goto LABEL_2;
      }
    }
    else
    {
      v3 = -2147418113;
    }
    v4 = v3;
    goto LABEL_3;
  }
LABEL_2:
  v4 = LicensingStatus;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v10);
  SH<unsigned short *,SH_SSTRING>::Reset(&v18);
  return (unsigned int)v3;
}
