/*
 * XREFs of ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801ED85C
 * Callers:
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D2BA0 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801EC7E8 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ??1?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801ED280 (--1-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x1801ED3B8 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x1801ED5CC (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     ?Destroy@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801ED9E8 (-Destroy@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgRefle.c)
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801EDCD0 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Instal.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall RequestFeaturesInstallation_Asynchronous(__int64 **a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  LPVOID pv[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v9; // [rsp+60h] [rbp-A8h]
  _QWORD v10[40]; // [rsp+68h] [rbp-A0h] BYREF

  pv[1] = (LPVOID)-2LL;
  LanguageComponentsInstallerTelemetry::InstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(v10, a1);
  SendRequest(pv, a1, 0, a2, 0x200u);
  v9 = 7LL;
  v8 = 0LL;
  LOWORD(v7) = 0;
  v4 = -1LL;
  if ( *(_WORD *)pv[0] )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)pv[0] + v5) );
  }
  else
  {
    v5 = 0LL;
  }
  std::wstring::assign(&v7, (char *)pv[0], v5);
  StoreInstallSessionIdInRegistry((const BYTE *)&v7, (__int64 *)a1);
  if ( v9 >= 8 )
    operator delete(v7);
  v9 = 7LL;
  v8 = 0LL;
  LOWORD(v7) = 0;
  if ( *(_WORD *)pv[0] )
  {
    do
      ++v4;
    while ( *((_WORD *)pv[0] + v4) );
  }
  else
  {
    v4 = 0LL;
  }
  std::wstring::assign(&v7, (char *)pv[0], v4);
  LanguageComponentsInstallerTelemetry::InstallationRequest::Stop((__int64)v10, &v7);
  if ( v9 >= 8 )
    operator delete(v7);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v10[0] = &LanguageComponentsInstallerTelemetry::InstallationRequest::`vftable';
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v10);
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
}
