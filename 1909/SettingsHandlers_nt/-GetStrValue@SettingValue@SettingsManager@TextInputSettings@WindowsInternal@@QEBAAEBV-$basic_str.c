/*
 * XREFs of ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180097130
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800990F0 (std--_Func_impl_std--_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std_ea_1800990F0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_d6e888d3e4acffdd19bce77fe231829d__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800991A0 (std--_Func_impl_std--_Callable_obj__lambda_d6e888d3e4acffdd19bce77fe231829d__0__std_ea_1800991A0.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

_DWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(_DWORD *a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a1 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      104LL,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\textinputregistrysettingsbaseimpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18009715ELL);
  }
  return a1 + 2;
}
