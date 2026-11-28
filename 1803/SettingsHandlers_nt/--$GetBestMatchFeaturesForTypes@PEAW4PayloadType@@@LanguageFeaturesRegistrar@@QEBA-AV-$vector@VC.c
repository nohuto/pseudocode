/*
 * XREFs of ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x180169E3C
 * Callers:
 *     ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x18016A1E4 (--$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@Q.c)
 * Callees:
 *     ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x18016B780 (-AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<enum PayloadType *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned int *v5; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]

  v13 = -2LL;
  v5 = (unsigned int *)a4;
  v9 = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v12 = 1;
  v10 = (a5 - a4 + 3) >> 2;
  if ( a4 > a5 )
    v10 = 0LL;
  if ( v10 )
  {
    do
    {
      LanguageFeaturesRegistrar::AddBestMatchFeatureToList(a1, a3, *v5++, a2, v12, v13);
      ++v9;
    }
    while ( v9 != v10 );
  }
  return a2;
}
