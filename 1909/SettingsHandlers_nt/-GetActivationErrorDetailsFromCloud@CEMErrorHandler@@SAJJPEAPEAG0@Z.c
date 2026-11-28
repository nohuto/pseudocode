/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18021E240
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F1774 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800AEF58 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     _TlgCreateWsz @ 0x1800DD1C8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800EEB3C (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800EF32C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800F21EC (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800F2808 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800F439C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F8470 (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F84C0 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18021E9D0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebx
  int LicensingStatus; // r14d
  __int64 v8; // rcx
  int LastError; // eax
  int v10; // ecx
  __int64 v11; // rcx
  int Value; // esi
  unsigned int v13; // ecx
  unsigned __int16 **v14; // rdx
  unsigned __int16 **v15; // r8
  unsigned __int16 *v16; // rcx
  int v17; // r8d
  const WCHAR *v18; // r9
  int v19; // r10d
  int v20; // r11d
  unsigned int v21; // esi
  DH_SSTRING *v22; // rbx
  unsigned int cData; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  struct ERROR_DETAILS *v27; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pdwValue; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v33[12]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v35; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v36; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v37; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v38; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v39; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v40; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v41; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v42[11]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v44; // [rsp+170h] [rbp+70h]
  int v45; // [rsp+178h] [rbp+78h]
  int v46; // [rsp+17Ch] [rbp+7Ch]
  int *v47; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v50[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v51; // [rsp+1A0h] [rbp+A0h]
  int v52; // [rsp+1A8h] [rbp+A8h]
  int v53; // [rsp+1ACh] [rbp+ACh]
  _BYTE v54[528]; // [rsp+1B0h] [rbp+B0h] BYREF

  v31 = a1;
  v41 = L"Edition";
  v42[0] = &pszDefault;
  v42[1] = L"ProductKeyChannel";
  v42[2] = &pszDefault;
  v42[3] = L"NotificationId";
  v3 = 6LL;
  v42[4] = &pszDefault;
  v42[6] = &pszDefault;
  v42[7] = L"DownlevelActivation";
  v42[8] = &pszDefault;
  v42[10] = &pszDefault;
  v42[9] = L"AllowStoreGetGenuine";
  v42[5] = L"InstallType";
  `vector constructor iterator'(
    (char *)&v35,
    8LL,
    6LL,
    (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v32);
  v6 = 0;
  v28 = 0;
  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v33);
  v27 = 0LL;
  v29 = 0;
  GetTickCount();
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v10 = -2147024809;
    goto LABEL_35;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v33);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v54, 260LL) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      LastError = -2147467259;
    }
    v25 = LastError;
    goto LABEL_9;
  }
  if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
              v8,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              (const WCHAR *)L"InstallType",
              &v26) >= 0
    && v26 )
  {
    LastError = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                  v11,
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                  (const WCHAR *)L"InstallType",
                  &v28,
                  cData);
    v25 = LastError;
    if ( LastError < 0 )
    {
LABEL_9:
      v10 = LastError;
LABEL_36:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
      goto LABEL_37;
    }
    v6 = v28;
  }
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            v11,
            (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            L"DownlevelActivation",
            &v29,
            cData);
  LastError = STRAPI_Format(&v35, (size_t *)L"%s", v54);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
  if ( LicensingStatus >= 0 )
  {
    LastError = STRAPI_Format(&v36, (size_t *)L"%s", v34);
    v25 = LastError;
    if ( LastError < 0 )
      goto LABEL_9;
    LastError = STRAPI_Format(&v37, (size_t *)L"%d", v33[0]);
    v25 = LastError;
    if ( LastError < 0 )
      goto LABEL_9;
    LastError = STRAPI_Format(&v38, (size_t *)L"%d", v6);
    v25 = LastError;
    if ( LastError < 0 )
      goto LABEL_9;
  }
  if ( Value >= 0 )
  {
    LastError = STRAPI_Format(&v39, (size_t *)L"%d", v29);
    v25 = LastError;
    if ( LastError < 0 )
      goto LABEL_9;
  }
  LastError = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
  LastError = STRAPI_Format(&v40, (size_t *)L"%d", pdwValue);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
  LastError = STRAPI_Format(&v32, (size_t *)L"0x%x", v31);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
  v13 = 0;
  v14 = (unsigned __int16 **)v42;
  v15 = &v35;
  do
  {
    ++v13;
    *v14 = *v15;
    v14 += 2;
    ++v15;
  }
  while ( v13 < 6 );
  LastError = GetErrorDetailsWithContext(0LL, v32, L"Microsoft-Windows-Activation", 6LL, &v41, &v27);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
  if ( !v27 || *((_DWORD *)v27 + 10) || (v16 = (unsigned __int16 *)*((_QWORD *)v27 + 1), !*v16) )
  {
    v10 = -2147467263;
LABEL_35:
    v25 = v10;
    goto LABEL_36;
  }
  LastError = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v16, (__int64)a2, *v16);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
  LastError = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                *((unsigned __int16 **)v27 + 2),
                (__int64)a3,
                v17);
  v25 = LastError;
  if ( LastError < 0 )
    goto LABEL_9;
LABEL_37:
  GetTickCount();
  if ( dword_18035DC40 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18035DC40, 0x400000000000uLL) )
  {
    v46 = 0;
    v49 = 0;
    v44 = &v31;
    v45 = 4;
    v47 = &v25;
    v48 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v18);
    v53 = 0;
    v51 = &v26;
    v26 = v19;
    v52 = v20;
    TlgWrite((TraceLoggingHProvider)&dword_18035DC40, &unk_1802E899E, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v25);
  v21 = v25;
  if ( v27 )
  {
    FreeErrorDetails(v27);
    v27 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v33);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v32);
  v22 = (DH_SSTRING *)&v41;
  do
  {
    v22 = (DH_SSTRING *)((char *)v22 - 8);
    DH_SSTRING::~DH_SSTRING(v22);
    --v3;
  }
  while ( v3 );
  return v21;
}
