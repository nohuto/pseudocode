/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000FFD8
 * Callers:
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0 @ 0x18024340B (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2 @ 0x18024342F (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1 @ 0x180243531 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0 @ 0x180243579 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--get_IsApplicable_--_1_-.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById_::_1_::dtor$0 @ 0x1802435C4 (_SystemSettings--DataModel--CHighContrastHelper--GetHCThemeById_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$4 @ 0x1802435E8 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$1 @ 0x1802446B7 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues_::_1_::dtor$1 @ 0x1802446C9 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetPossibleValues_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0 @ 0x1802446ED (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList_::_1_::dtor$0 @ 0x18024F66F (_SystemSettings--Personalization--ThemeHelper--FindThemeInSettingsList_--_1_--dtor$0.c)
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
