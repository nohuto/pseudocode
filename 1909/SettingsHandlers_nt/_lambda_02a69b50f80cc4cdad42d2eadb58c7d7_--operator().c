/*
 * XREFs of _lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator() @ 0x180095A18
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_02a69b50f80cc4cdad42d2eadb58c7d7__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess___WindowsInternal::TextInputSettings::SettingsManager::SettingValue_&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800990D0 (std--_Func_impl_std--_Callable_obj__lambda_02a69b50f80cc4cdad42d2eadb58c7d7__0__std_ea_1800990D0.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F914 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1800967C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x180097168 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180098284 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z @ 0x1800982D0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator()(
        _QWORD *a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  __int64 v7; // rax
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFD) == 0
    && (unsigned __int8)WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                          a2,
                          *a1,
                          a1[1],
                          &pv,
                          -2LL) )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, (unsigned int)pv);
    return 1;
  }
  if ( (unsigned int)(*(_DWORD *)a3 - 2) <= 1 )
  {
    pv = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    if ( (unsigned __int8)WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
                            a2,
                            *a1,
                            a1[1],
                            v7) )
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, (const unsigned __int16 *)pv);
      if ( pv )
        CoTaskMemFree(pv);
      return 1;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 0;
}
