/*
 * XREFs of ?get_IsApplicable@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053510
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180052198 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLLanguageBar@@@wil@@CAX_NW4Report.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::get_IsApplicable(
        SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  *a2 = 0;
  LOBYTE(a2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_XAMLLanguageBar>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  return 0LL;
}
