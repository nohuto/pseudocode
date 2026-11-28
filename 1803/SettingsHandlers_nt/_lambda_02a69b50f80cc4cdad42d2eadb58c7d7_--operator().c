/*
 * XREFs of _lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator() @ 0x180078F60
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_02a69b50f80cc4cdad42d2eadb58c7d7__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007B960 (std--_Func_impl_std--_Callable_obj__lambda_02a69b50f80cc4cdad42d2eadb58c7d7__0__std_ea_18007B960.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180079B40 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x18007A214 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007B294 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z @ 0x18007B2DC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800BE660 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BE898 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator()(
        _QWORD *a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  __int64 v7; // rax
  unsigned __int16 *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFD) == 0
    && (unsigned __int8)WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                          a2,
                          *a1,
                          a1[1],
                          &v8,
                          -2LL) )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, (unsigned int)v8);
    return 1;
  }
  if ( (unsigned int)(*(_DWORD *)a3 - 2) <= 1 )
  {
    v8 = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v8);
    if ( (unsigned __int8)WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
                            a2,
                            *a1,
                            a1[1],
                            v7) )
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, v8);
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v8);
      return 1;
    }
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v8);
  }
  return 0;
}
