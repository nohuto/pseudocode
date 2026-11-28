/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@SA_NXZ @ 0x18004A7EC
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18013D4B0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004A430 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TSF3CHSIME@@@wil@@CAX_NW4ReportingKi.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::__private_IsEnabledPreCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_TSF3CHSIME>::ReportUsageToService(a1, a2, a3);
  return 1;
}
