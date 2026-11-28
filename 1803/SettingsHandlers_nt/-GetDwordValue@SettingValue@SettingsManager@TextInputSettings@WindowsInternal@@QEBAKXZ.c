/*
 * XREFs of ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180079DF8
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180079480 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter @ 0x1800798A0 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18007A660 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18007A7A0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18007B3E0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007B970 (std--_Func_impl_std--_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std_ea_18007B970.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_d6e888d3e4acffdd19bce77fe231829d__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007BA10 (std--_Func_impl_std--_Callable_obj__lambda_d6e888d3e4acffdd19bce77fe231829d__0__std_ea_18007BA10.c)
 *     ?GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z @ 0x18007BEA0 (-GetBoolValue@SettingsManager@TextInputSettings@WindowsInternal@@YA_NPEBGPEA_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)this != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      98LL,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\textinputregistrysettingsbaseimpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x180079E25LL);
  }
  return *((unsigned int *)this + 1);
}
