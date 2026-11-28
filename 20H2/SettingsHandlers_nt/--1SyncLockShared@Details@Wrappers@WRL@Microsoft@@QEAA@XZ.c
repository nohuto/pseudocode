/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000FFE8
 * Callers:
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0 @ 0x180245A49 (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2 @ 0x180245A6D (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1 @ 0x180245B6F (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0 @ 0x180245BB7 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--get_IsApplicable_--_1_-.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById_::_1_::dtor$0 @ 0x180245C02 (_SystemSettings--DataModel--CHighContrastHelper--GetHCThemeById_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$4 @ 0x180245C26 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$1 @ 0x180246CF5 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues_::_1_::dtor$1 @ 0x180246D07 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetPossibleValues_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0 @ 0x180246D2B (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList_::_1_::dtor$0 @ 0x180251CD1 (_SystemSettings--Personalization--ThemeHelper--FindThemeInSettingsList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
    *this = 0LL;
  }
}
