/*
 * XREFs of ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801FBEA0
 * Callers:
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801FBBE8 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Instal.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180048880 (-EnsureWatchingCurrentThread@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$.c)
 *     ?zInternalRelatedId@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180048F48 (-zInternalRelatedId@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180092674 (-zInternalStart@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_T.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801FBC88 (-GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA-AV-$basic_string@GU-$char_tra.c)
 *     ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x1801FCE64 (-get@-$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguage.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageComponentsInstallerTelemetry::InstallationRequest::StartActivity(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rdi
  const WCHAR *v5; // rdx
  const GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-31h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  void *v12; // [rsp+88h] [rbp+17h]
  int v13; // [rsp+90h] [rbp+1Fh]
  int v14; // [rsp+94h] [rbp+23h]
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp+27h]
  int v16; // [rsp+A0h] [rbp+2Fh]
  int v17; // [rsp+A4h] [rbp+33h]
  _BYTE v18[16]; // [rsp+A8h] [rbp+37h] BYREF

  v9 = -2LL;
  LanguageComponentsInstallerTelemetry::GetSerializedFeatureList(pwsz, a2);
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v4 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
                                           v3,
                                           lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v4 > 5u )
  {
    v12 = &`PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v13 = 8;
    v14 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v16 = 4;
    v17 = 0;
    v5 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v5 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v5);
    v6 = (const GUID *)wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v4, &unk_1802E7389, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(a1);
  return std::wstring::_Tidy((void **)pwsz, 1, 0LL);
}
