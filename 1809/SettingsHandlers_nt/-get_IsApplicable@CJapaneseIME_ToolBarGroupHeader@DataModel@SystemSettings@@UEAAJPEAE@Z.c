/*
 * XREFs of ?get_IsApplicable@CJapaneseIME_ToolBarGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053530
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180048580 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GIPJPN@@@wil@@CAX_NW4ReportingKind@2.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader::get_IsApplicable(
        SystemSettings::DataModel::CJapaneseIME_ToolBarGroupHeader *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  *a2 = 0;
  wil::Feature<__WilFeatureTraits_Feature_GIPJPN>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  return 0LL;
}
