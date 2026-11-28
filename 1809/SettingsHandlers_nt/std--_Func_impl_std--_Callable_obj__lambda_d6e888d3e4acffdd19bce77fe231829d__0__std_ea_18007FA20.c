/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_d6e888d3e4acffdd19bce77fe231829d__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007FA20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x18007D49C (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007DB9C (-GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV-$basic_str.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18007E5E4 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x18007EA54 (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_d6e888d3e4acffdd19bce77fe231829d__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  __int64 v4; // rdi
  unsigned int DwordValue; // eax
  _QWORD *StrValue; // rax

  v4 = *a2;
  if ( *(_DWORD *)a3 == 1 )
  {
    DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a3);
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      v4,
      *(void **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      DwordValue);
  }
  else if ( *(_DWORD *)a3 == 2 )
  {
    StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a3);
    if ( StrValue[3] >= 8uLL )
      StrValue = (_QWORD *)*StrValue;
    WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry(
      v4,
      *(void **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      (__int64)StrValue);
  }
}
