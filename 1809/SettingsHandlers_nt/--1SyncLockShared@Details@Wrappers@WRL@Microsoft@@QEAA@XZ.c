/*
 * XREFs of ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008FFA4
 * Callers:
 *     _SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme_::_1_::dtor$0 @ 0x18002CDFB (_SystemSettings--DataModel--CHighContrastHelper--GetSelectedHCTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$0 @ 0x1800C0BCB (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::CloneTheme_::_1_::dtor$2 @ 0x1800C0BE3 (_SystemSettings--DataModel--CHighContrastTheme--CloneTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme_::_1_::dtor$0 @ 0x1800C112E (_SystemSettings--DataModel--CHighContrastHelper--GetActiveHCTheme_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById_::_1_::dtor$0 @ 0x1800C1225 (_SystemSettings--DataModel--CHighContrastHelper--GetHCThemeById_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList_::_1_::dtor$1 @ 0x1800C155F (_SystemSettings--DataModel--CHighContrastHelper--GetHighContrastList_--_1_--dtor$1.c)
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C1C00 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$1 @ 0x1800C211C (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$2 @ 0x1800C2128 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$4 @ 0x1800C2134 (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$4.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800C3A3C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes_::_1_::dtor$2 @ 0x1800C3CD8 (_SystemSettings--DataModel--CHighContrastHelper--_LoadHCThemes_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues_::_1_::dtor$1 @ 0x1800C94B6 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetPossibleValues_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$1 @ 0x1800C95F9 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::HandleNotification_::_1_::dtor$0 @ 0x1800C96D0 (_SystemSettings--DataModel--CNarratorVoicesSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue_::_1_::dtor$0 @ 0x18011E84C (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue_::_1_::dtor$0 @ 0x18011F1EC (_SystemSettings--DataModel--CLanguageHandWritingCHStoCHTConversion--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::get_IsApplicable_::_1_::dtor$0 @ 0x18011FB64 (_SystemSettings--DataModel--CLanguageHandWritingRecognizeItalicsSupport--get_IsApplicable_--_1_-.c)
 *     _SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable_::_1_::dtor$0 @ 0x18011FC04 (_SystemSettings--DataModel--CLanguageHandWritingNoOptionsAvailable--get_IsApplicable_--_1_--dtor.c)
 *     _SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList_::_1_::dtor$0 @ 0x1801A4DFE (_SystemSettings--Personalization--ThemeHelper--FindThemeInSettingsList_--_1_--dtor$0.c)
 *     ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1802151B0 (-GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV-$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExt.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802154F0 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x1802156D0 (-GetCount@CExtensionList@@UEAAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(
        Microsoft::WRL::Wrappers::Details::SyncLockShared *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(this);
}
