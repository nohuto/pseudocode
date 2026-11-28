/*
 * XREFs of ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x18007AB3C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180079480 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_short_const_____ptr64_WindowsInternal::TextInputSettings::SettingsManager::SettingValue_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18007B970 (std--_Func_impl_std--_Callable_obj__lambda_37cbc2ebac1b062fe3c8b9e9fd12c814__0__std_ea_18007B970.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007A0E4 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // esi
  void **v7; // rdx
  void *v8[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-28h]

  v4 = (unsigned int)a4;
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, v8);
  v7 = v8;
  if ( v9 >= 8 )
    v7 = (void **)v8[0];
  (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, void **, __int64, _QWORD))(*(_QWORD *)this + 56LL))(
    this,
    v7,
    a3,
    v4);
  std::wstring::~wstring(v8);
}
