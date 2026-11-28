/*
 * XREFs of _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x18007C5C4
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_b1b8a04f50b4e3e6564c9abd33d48d56__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007FA00 (std--_Func_impl_std--_Callable_obj__lambda_b1b8a04f50b4e3e6564c9abd33d48d56__0__std_ea_18007FA00.c)
 * Callees:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18007C070 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x18007D274 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGPEAPEAG@Z @ 0x18007DC80 (-GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007ECDC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z @ 0x18007ED28 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800C8B5C (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800C8E04 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator()(
        _QWORD *a1,
        WindowsInternal::TextInputSettings *a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  WCHAR *v5; // rax
  const unsigned __int16 *v9; // rax
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v11[4]; // [rsp+28h] [rbp-20h] BYREF

  v11[1] = (unsigned __int16 *)-2LL;
  v5 = (WCHAR *)a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v5, (unsigned __int16 *)&v10, a3) >= 0 )
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0
      && WindowsInternal::TextInputSettings::GetDWORDSetting(
           a2,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
           *a1,
           (const unsigned __int16 *)v11,
           (unsigned int *)v10) )
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, (unsigned int)v11[0]);
      return 1;
    }
    if ( (unsigned int)(*(_DWORD *)a4 - 2) <= 1 )
    {
      v11[0] = 0LL;
      v9 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(v11);
      if ( WindowsInternal::TextInputSettings::GetStringSetting(
             a2,
             (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
             *a1,
             v9,
             (unsigned __int16 **)v10) )
      {
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, v11[0]);
        wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v11);
        return 1;
      }
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v11);
    }
  }
  return 0;
}
