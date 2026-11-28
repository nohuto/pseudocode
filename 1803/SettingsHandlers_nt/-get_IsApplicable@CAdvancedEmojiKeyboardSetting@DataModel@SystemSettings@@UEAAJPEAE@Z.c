/*
 * XREFs of ?get_IsApplicable@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180039540
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_EmojiMultiSelection@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180038BB4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_EmojiMultiSelection@.c)
 *     ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800392B8 (-_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::get_IsApplicable(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  if ( !*((_BYTE *)this + 209) )
    SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::_InitializeValue(this);
  wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_EmojiMultiSelection>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 1;
  return result;
}
