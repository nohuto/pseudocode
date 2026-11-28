/*
 * XREFs of _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x1800954FC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_b1b8a04f50b4e3e6564c9abd33d48d56__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___unsigned_short_const___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180098B70 (std--_Func_impl_std--_Callable_obj__lambda_b1b8a04f50b4e3e6564c9abd33d48d56__0__std_ea_180098B70.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F6A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180094F6C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x180096274 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGPEAPEAG@Z @ 0x180096C14 (-GetStringSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180097C74 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z @ 0x180097CC0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z.c)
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
  LPVOID pv[4]; // [rsp+28h] [rbp-20h] BYREF

  pv[1] = (LPVOID)-2LL;
  v5 = (WCHAR *)a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v5, (unsigned __int16 *)&v10, a3) >= 0 )
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0
      && WindowsInternal::TextInputSettings::GetDWORDSetting(
           a2,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
           *a1,
           (const unsigned __int16 *)pv,
           (unsigned int *)v10) )
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, (unsigned int)pv[0]);
      return 1;
    }
    if ( (unsigned int)(*(_DWORD *)a4 - 2) <= 1 )
    {
      pv[0] = 0LL;
      v9 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)pv);
      if ( WindowsInternal::TextInputSettings::GetStringSetting(
             a2,
             (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
             *a1,
             v9,
             (unsigned __int16 **)v10) )
      {
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, (const unsigned __int16 *)pv[0]);
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        return 1;
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
  }
  return 0;
}
