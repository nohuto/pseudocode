/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024D294
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800DB9E4 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800DBB0C (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024CB00 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800D1CE4 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800D24CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800D37CC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800DB7C0 (--0-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800DB7D4 (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800DB800 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800DB824 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18024D01C (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180250F48 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180251CE4 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  int v2; // r8d
  int v3; // edi
  int v4; // ecx
  int LicensingStatusInfo; // eax
  void *v6; // rbx
  unsigned int v7; // edi
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  void *Src; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[8]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[16]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v20[5]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v21[112]; // [rsp+C0h] [rbp-40h] BYREF
  UINT pcbValue; // [rsp+148h] [rbp+48h] BYREF
  SLDATATYPE peDataType; // [rsp+150h] [rbp+50h] BYREF
  PBYTE ppbValue; // [rsp+158h] [rbp+58h] BYREF

  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v21);
  ppbValue = 0LL;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&Src);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v10);
  memset_0(v12, 0, 0x88uLL);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v13);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v14);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v15);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v16);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v17);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v18);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v19);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>(v20);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v3 = -2147467259;
LABEL_3:
    v4 = v3;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_15;
  }
  LicensingStatusInfo = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                          (unsigned __int16 *)ppbValue,
                          (__int64)&Src,
                          v2);
  v3 = LicensingStatusInfo;
  if ( LicensingStatusInfo < 0 )
  {
LABEL_6:
    v4 = LicensingStatusInfo;
    goto LABEL_4;
  }
  v6 = Src;
  if ( Src )
  {
    v7 = *((_DWORD *)Src - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v10);
    v3 = v8;
    if ( v8 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  else
  {
    v3 = 0;
    v10 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( v3 < 0 )
    goto LABEL_3;
  CNameValuePairs::ParsePolicy((CNameValuePairs *)v12, (const unsigned __int16 *)v6);
  LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                          (CNameValuePairs *)v12,
                          (struct CNameValuePairs::LICENSING_STATUS_INFO *)v21);
  if ( LicensingStatusInfo < 0 )
  {
    v3 = LicensingStatusInfo;
    goto LABEL_6;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v21);
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v20);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v19);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v18);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v17);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v16);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v15);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v14);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v13);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v10);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&Src);
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v21);
  return (unsigned int)v3;
}
