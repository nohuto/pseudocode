/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x180218878
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@U_Nil@std@@U67@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@567@U_Nil@2@U92@U92@U92@U92@@std@@UEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z @ 0x18021B660 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_@@$0A@@std@@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800392C8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4)
{
  void **v8; // rdx
  bool v9; // bl
  void *v11[3]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp-38h]

  v12 = 7LL;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  std::wstring::assign(v11, (char *)L"Software\\Microsoft\\", aSoftwareMicros_66[0] != 0 ? 0x13 : 0);
  std::wstring::append(v11, a2);
  v8 = v11;
  if ( v12 >= 8 )
    v8 = (void **)v11[0];
  v9 = (*(int (__fastcall **)(__int64, void **, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v8, a3, a4) >= 0;
  if ( v12 >= 8 )
    operator delete(v11[0]);
  return v9;
}
