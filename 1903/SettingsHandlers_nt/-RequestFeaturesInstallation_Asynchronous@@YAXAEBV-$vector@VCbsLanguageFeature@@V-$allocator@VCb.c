/*
 * XREFs of ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x18009215C
 * Callers:
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005A1E0 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x180092340 (-SendRequest@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMe.c)
 *     ?StoreInstallSessionIdInRegistry@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@2@_N@Z @ 0x180092560 (-StoreInstallSessionIdInRegistry@@YAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@SA_NXZ @ 0x1800925F4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2003d_23803821@@@wil@@SA_NX.c)
 *     ??$Start@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@InstallationRequest@LanguageComponentsInstallerTelemetry@@SA?AV01@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801FBBE8 (--$Start@AEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@@Instal.c)
 *     ??1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ @ 0x1801FBC30 (--1InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAA@XZ.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FC0F0 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall RequestFeaturesInstallation_Asynchronous(__int64 a1, int a2)
{
  LPVOID pv[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *v5[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v6[320]; // [rsp+68h] [rbp-A0h] BYREF

  pv[1] = (LPVOID)-2LL;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2003d_23803821>::__private_IsEnabled() )
  {
    LanguageComponentsInstallerTelemetry::InstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(v6, a1);
    SendRequest((unsigned int)pv, a1, 0, a2, 512);
    std::wstring::wstring(v5, (_WORD *)pv[0]);
    StoreInstallSessionIdInRegistry(v5, a1);
    std::wstring::~wstring(v5);
    std::wstring::wstring(v5, (_WORD *)pv[0]);
    LanguageComponentsInstallerTelemetry::InstallationRequest::Stop(v6, v5);
    std::wstring::~wstring(v5);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  else
  {
    LanguageComponentsInstallerTelemetry::InstallationRequest::Start<std::vector<CbsLanguageFeature> const &>(v6, a1);
    SendRequest((unsigned int)pv, a1, 0, a2, 512);
    std::wstring::wstring(v5, (_WORD *)pv[0]);
    StoreInstallSessionIdInRegistry(v5, a1);
    std::wstring::~wstring(v5);
    std::wstring::wstring(v5, (_WORD *)pv[0]);
    LanguageComponentsInstallerTelemetry::InstallationRequest::Stop(v6, v5);
    std::wstring::~wstring(v5);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  LanguageComponentsInstallerTelemetry::InstallationRequest::~InstallationRequest((LanguageComponentsInstallerTelemetry::InstallationRequest *)v6);
}
