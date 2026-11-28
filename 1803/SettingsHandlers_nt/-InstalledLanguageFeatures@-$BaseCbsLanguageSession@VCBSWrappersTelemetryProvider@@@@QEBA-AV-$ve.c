/*
 * XREFs of ?InstalledLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180163E14
 * Callers:
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@00@Z @ 0x1800514B0 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV-$vector@VCbsLanguage.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161E60 (--0LanguageFeaturesUninstaller@@QEAA@AEBV-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18015EBB0 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::InstalledLanguageFeatures(
        __int64 *a1,
        _QWORD *a2)
{
  void *v5[4]; // [rsp+38h] [rbp-30h] BYREF

  std::wstring::wstring(v5, L"Language");
  BaseCbsSession<CBSWrappersTelemetryProvider>::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    a1,
    a2,
    v5,
    1u,
    (unsigned __int8 (__fastcall *)(void ***))BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::IsInstalled);
  std::wstring::_Tidy(v5, 1, 0LL);
  return a2;
}
