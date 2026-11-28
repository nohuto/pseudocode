/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800990F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18009556C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180096A94 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180097130 (-GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV-$basic_str.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x180097AD0 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBG1@Z @ 0x180097F40 (-SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@K.c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const___std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const___std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  WindowsInternal::TextInputSettings *v4; // rsi
  WCHAR *v6; // rcx
  unsigned int DwordValue; // eax
  _DWORD *StrValue; // rax
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a2;
  v6 = *(WCHAR **)a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v6, (unsigned __int16 *)&v10, a3) >= 0 )
  {
    if ( *(_DWORD *)a4 == 1 )
    {
      DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a4);
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        v4,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
        *(_QWORD *)(a1 + 8),
        (const unsigned __int16 *)DwordValue);
    }
    else if ( *(_DWORD *)a4 == 2 )
    {
      StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a4);
      if ( *((_QWORD *)StrValue + 3) >= 8uLL )
        StrValue = *(_DWORD **)StrValue;
      WindowsInternal::TextInputSettings::SetStringSetting(
        v4,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
        *(_QWORD *)(a1 + 8),
        (const unsigned __int16 *)StrValue);
    }
  }
}
