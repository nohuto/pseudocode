/*
 * XREFs of ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18021AD58
 * Callers:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x18021AE78 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x18021AF28 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V?$allocator@V?$_Func_class@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEBVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEBVSettingValue@456@@Z @ 0x18021B200 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_37cbc2ebac1b062fe3c8b9e9fd12c814_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@234@U_Nil@std@@U67@U67@U67@@std@@@2@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEBGAEAVSettingValue@567@U_Nil@2@U92@U92@U92@@std@@UEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEBGAEAVSettingValue@456@@Z @ 0x18021B350 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017614 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800392C8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060678 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(unsigned int a1, void **a2)
{
  wil::details::in1diag3 *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  void *v7; // rbx
  int v8; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::assign(a2, (char *)&pszDefault, 0LL);
  v4 = retaddr;
  v5 = (const char *)-(a1 & 0xF00000);
  if ( ((unsigned __int8)-((a1 & 0xF00000) != 0) & ((unsigned __int16)a1 != 0 && (a1 & 0xF0000) != 0)) == 0 )
  {
LABEL_7:
    wil::details::in1diag3::_FailFast_Unexpected(
      v4,
      (void *)0x6F0,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      v5);
    JUMPOUT(0x18021AE70LL);
  }
  pv = 0LL;
  v10 = 0uLL;
  v8 = (a1 >> 20) & 0xF;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)&pv,
         (__int64)L"proc_%d\\loc_%04x\\im_%d",
         HIWORD(a1) & 0xF,
         (unsigned __int16)a1,
         v8);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x6F6,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  std::wstring::assign(a2, (char *)L"Software\\Microsoft\\Input\\Settings\\", aSoftwareMicros_41[0] != 0 ? 0x22 : 0);
  v7 = pv;
  std::wstring::append(a2, pv);
  if ( v7 )
    CoTaskMemFree(v7);
}
