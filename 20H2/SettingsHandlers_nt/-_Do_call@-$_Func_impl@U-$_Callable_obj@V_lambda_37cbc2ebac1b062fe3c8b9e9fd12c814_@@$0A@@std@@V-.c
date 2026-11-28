/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEBVSettingValue@456@@Z @ 0x18021F190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021ECE8 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x18021EEB8 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x18023847C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_,0>,std::allocator<std::_Func_class<void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned short const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        _DWORD *a4)
{
  InputProfileMobileDataHelper **v5; // rax
  WindowsInternal::TextInputSettings *v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  void **v10; // rdx
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v11[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v12[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-20h]

  v11[1] = (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)-2LL;
  v5 = (InputProfileMobileDataHelper **)a3;
  v7 = *a2;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
              *v5,
              (const unsigned __int16 *)v11,
              a3,
              (bool)a4) >= 0 )
  {
    if ( *a4 == 1 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        v7,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)LODWORD(v11[0]),
        *(_QWORD *)(a1 + 8),
        (const unsigned __int16 *)(unsigned int)a4[1]);
    }
    else if ( *a4 == 2 )
    {
      v8 = a4 + 2;
      if ( v8[3] >= 8uLL )
        v8 = (_QWORD *)*v8;
      v9 = *(_QWORD *)(a1 + 8);
      v13 = 7LL;
      v12[2] = 0LL;
      LOWORD(v12[0]) = 0;
      WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)v11[0], v12);
      v10 = v12;
      if ( v13 >= 8 )
        v10 = (void **)v12[0];
      (*(void (__fastcall **)(WindowsInternal::TextInputSettings *, void **, __int64, _QWORD *))(*(_QWORD *)v7 + 48LL))(
        v7,
        v10,
        v9,
        v8);
      if ( v13 >= 8 )
        operator delete(v12[0]);
    }
  }
}
