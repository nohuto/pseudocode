/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180010220
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized_::_1_::dtor$0 @ 0x18023E782 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--EnsureAudioEndpoint_ea_18023E782.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded_::_1_::dtor$0 @ 0x180245A13 (_SystemSettings--DataModel--CHighContrastTheme--_MakeSureThemeLoaded_--_1_--dtor$0.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::GetDataInstance_::_1_::dtor$1 @ 0x180245A25 (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--GetDataInstance_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0 @ 0x180245A37 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::PerformOperation_::_1_::dtor$1 @ 0x180245C14 (_SystemSettings--DataModel--CHighContrastHelper--PerformOperation_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::HandleNotification_::_1_::dtor$10 @ 0x180245C4A (_SystemSettings--DataModel--CHighContrastHelper--HandleNotification_--_1_--dtor$10.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0 @ 0x180245C5C (_SystemSettings--DataModel--CHighContrastHelper--_MakeSureHCThemesLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice_::_1_::dtor$2 @ 0x180246D85 (_SystemSettings--DataModel--CNarratorVoicesSetting--_GetCurrentActiveVoice_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12 @ 0x180246F81 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$12.c)
 *     _Windows::Foundation::Collections::Internal::NaiveSplitView_HSTRING_____unsigned_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_unsigned_int__Windows::Foundation::Collections::Internal::DefaultHashMapOptions_HSTRING_____unsigned_int_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_________::Force_::_1_::dtor$0 @ 0x18024A577 (_Windows--Foundation--Collections--Internal--NaiveSplitView_HSTRING_____unsigned_int_Windows--Fo.c)
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0 @ 0x18024E284 (_CLanguageSpecificOptionSingleton_CHandWritingData_--EnsureDataInstanceIsUpToDate_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$0 @ 0x180251D97 (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
    *this = 0LL;
  }
}
