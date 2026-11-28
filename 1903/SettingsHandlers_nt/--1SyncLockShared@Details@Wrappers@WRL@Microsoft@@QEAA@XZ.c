/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800A9CE4
 * Callers:
 *     _SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme_::_1_::dtor$0 @ 0x180038ADB (_SystemSettings--DataModel--CHighContrastHelper--GetSelectedHCTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$0 @ 0x1800DDAA7 (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2 @ 0x1800DDABF (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme_::_1_::dtor$0 @ 0x1800DE002 (_SystemSettings--DataModel--CHighContrastHelper--GetActiveHCTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById_::_1_::dtor$0 @ 0x1800DE0F9 (_SystemSettings--DataModel--CHighContrastHelper--GetHCThemeById_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList_::_1_::dtor$1 @ 0x1800DE433 (_SystemSettings--DataModel--CHighContrastHelper--GetHighContrastList_--_1_--dtor$1.c)
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DEAD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1 @ 0x1800DEFCF (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$2 @ 0x1800DEFDB (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$4 @ 0x1800DEFE7 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$4.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800E087C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes_::_1_::dtor$2 @ 0x1800E0C24 (_SystemSettings--DataModel--CHighContrastHelper--_LoadHCThemes_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues_::_1_::dtor$1 @ 0x1800E5F41 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetPossibleValues_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$1 @ 0x1800E6079 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification_::_1_::dtor$0 @ 0x1800E6150 (_SystemSettings--DataModel--CNarratorVoicesSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0 @ 0x18013EF4C (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0 @ 0x18013F97C (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0 @ 0x1801402F4 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--get_IsApplicable_--_1_-.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable_::_1_::dtor$0 @ 0x180140394 (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--get_IsApplicable_--_1_--dtor.c)
 *     _SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList_::_1_::dtor$0 @ 0x18017A752 (_SystemSettings--Personalization--ThemeHelper--FindThemeInSettingsList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(
        Microsoft::WRL::Wrappers::Details::SyncLockShared *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
