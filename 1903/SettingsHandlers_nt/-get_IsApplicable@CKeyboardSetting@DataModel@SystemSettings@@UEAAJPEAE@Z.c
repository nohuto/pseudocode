/*
 * XREFs of ?get_IsApplicable@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180051C30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HardwareKeyboardTextIntelligence@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180050B78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HardwareKeyboardTextIntelligence@@@w.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardTextIntelligence>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
