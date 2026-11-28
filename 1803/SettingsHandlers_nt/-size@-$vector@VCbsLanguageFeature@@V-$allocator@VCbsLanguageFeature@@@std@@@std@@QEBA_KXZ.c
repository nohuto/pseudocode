/*
 * XREFs of ?size@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEBA_KXZ @ 0x180169A40
 * Callers:
 *     ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016C658 (-RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV-$basic_string@G.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::size(_QWORD *a1)
{
  return (a1[1] - *a1) / 48LL;
}
