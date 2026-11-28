/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053470
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SelfLearnV2@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180155F1C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SelfLearnV2@@@wil@@CAX_NW4ReportingK.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_SelfLearnV2>::ReportUsageToService(this);
  result = 0LL;
  *a2 = 1;
  return result;
}
