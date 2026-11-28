/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800A9CD8
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized_::_1_::dtor$0 @ 0x18001F5A6 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--EnsureAudioEndpointInitialized_-.c)
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DEAD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$10 @ 0x1800DEFFF (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$0 @ 0x1800DF31C (_SystemSettings--DataModel--CHighContrastTheme--LoadTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$2 @ 0x1800DF328 (_SystemSettings--DataModel--CHighContrastTheme--LoadTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::PerformOperation_::_1_::dtor$1 @ 0x1800DF517 (_SystemSettings--DataModel--CHighContrastHelper--PerformOperation_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor$2 @ 0x1800DFACD (_SystemSettings--DataModel--CHighContrastTheme--SetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme_::_1_::dtor$1 @ 0x1800E03D3 (_SystemSettings--DataModel--CHighContrastHelper--_AddHCTheme_--_1_--dtor$1.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800E087C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0 @ 0x1800E0D12 (_SystemSettings--DataModel--CHighContrastHelper--_MakeSureHCThemesLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded_::_1_::dtor$0 @ 0x1800E0DBB (_SystemSettings--DataModel--CHighContrastTheme--_MakeSureThemeLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice_::_1_::dtor$2 @ 0x1800E6AD7 (_SystemSettings--DataModel--CNarratorVoicesSetting--_GetCurrentActiveVoice_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$4 @ 0x1800E7CBE (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12 @ 0x1800E7D34 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$12.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0 @ 0x1801214F0 (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--EnsureDataInstanceIsUpToDate_--_1_--dtor.c)
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0 @ 0x18013E13C (_CLanguageSpecificOptionSingleton_CHandWritingData_--EnsureDataInstanceIsUpToDate_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0 @ 0x18016EC82 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$0 @ 0x18017D1AB (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
