/*
 * XREFs of ?get_IsApplicable@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072250
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ClipboardHistoryBuffer@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180071ADC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ClipboardHistoryBuffer@@@wil@@CAX_NW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsApplicable(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_ClipboardHistoryBuffer>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  result = 0LL;
  *a2 = 0;
  return result;
}
