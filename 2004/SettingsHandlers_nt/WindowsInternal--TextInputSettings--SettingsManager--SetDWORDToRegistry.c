/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18021A194
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18021B4B0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18021B5E0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18021BAA0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_d6e888d3e4acffdd19bce77fe231829d_@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@U_Nil@std@@U67@U67@U67@U67@@std@@@2@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@567@U_Nil@2@U92@U92@U92@U92@@std@@UEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z @ 0x18021CDE0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_d6e888d3e4acffdd19bce77fe231829d_@@$0A@@std@@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003F4F8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        unsigned int a4)
{
  void **v8; // rdx
  void *v9[3]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-38h]

  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  std::wstring::assign(v9, (char *)L"Software\\Microsoft\\", aSoftwareMicros_67[0] != 0 ? 0x13 : 0);
  std::wstring::append(v9, a2);
  v8 = v9;
  if ( v10 >= 8 )
    v8 = (void **)v9[0];
  (*(void (__fastcall **)(__int64, void **, __int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, v8, a3, a4);
  if ( v10 >= 8 )
    operator delete(v9[0]);
}
