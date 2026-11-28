/*
 * XREFs of ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x18021EEB8
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18021CFD0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEBVSettingValue@456@@Z @ 0x18021F190 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V-.c)
 * Callees:
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021ECE8 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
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
  if ( v9 >= 8 )
    operator delete(v8[0]);
}
