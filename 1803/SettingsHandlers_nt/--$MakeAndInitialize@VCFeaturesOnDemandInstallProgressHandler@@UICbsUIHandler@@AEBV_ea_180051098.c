/*
 * XREFs of ??$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICbsUIHandler@@@WRL@Microsoft@@@012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@5@@Z @ 0x180051098
 * Callers:
 *     ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016C658 (-RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV-$basic_string@G.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeaturesOnDemandInstallProgressHandler,ICbsUIHandler,std::wstring const &,std::vector<CbsLanguageFeature> &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CFeaturesOnDemandInstallProgressHandler,ICbsUIHandler,std::wstring const &,std::vector<CbsLanguageFeature> &>(
           a1,
           a2,
           a3);
}
