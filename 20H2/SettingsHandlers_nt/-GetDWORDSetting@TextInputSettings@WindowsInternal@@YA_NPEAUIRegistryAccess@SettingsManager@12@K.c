/*
 * XREFs of ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x18021EE08
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18021CE90 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18021CFD0 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEAVSettingValue@456@@Z @ 0x18021F2E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V-.c)
 * Callees:
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021ECE8 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::GetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  void **v7; // rdx
  bool v8; // bl
  void *v10[3]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-38h]

  v11 = 7LL;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, v10);
  v7 = v10;
  if ( v11 >= 8 )
    v7 = (void **)v10[0];
  v8 = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, void **, __int64, const unsigned __int16 *))(*(_QWORD *)this + 32LL))(
         this,
         v7,
         a3,
         a4) >= 0;
  if ( v11 >= 8 )
    operator delete(v10[0]);
  return v8;
}
