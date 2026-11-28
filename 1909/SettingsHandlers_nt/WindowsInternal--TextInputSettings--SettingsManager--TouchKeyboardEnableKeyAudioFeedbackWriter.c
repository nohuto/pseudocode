/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x180098940
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter @ 0x180096470 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackWriter.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey @ 0x180095F80 (WindowsInternal--TextInputSettings--SettingsManager--CreateTKBRegistryKey.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x1800967C8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180096A94 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x180097B74 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180099210 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x180099658 (-IsRunningOnUserContext@@YA_NXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800CF6F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int DwordValue; // eax
  int v4; // ecx
  const WCHAR *v5; // rbx
  HKEY *v6; // rax
  unsigned __int32 v7; // eax
  unsigned int v8; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  unsigned int Data; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h]
  void *Src[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = -2LL;
  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  Data = DwordValue;
  v4 = dword_180364D90;
  if ( dword_180364D90 == -1 )
  {
    if ( IsRunningOnUserContext() )
    {
      dword_180364D90 = 0;
      goto LABEL_6;
    }
    v4 = 1;
    dword_180364D90 = 1;
    DwordValue = Data;
  }
  if ( v4 == 1 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      a1,
      (void *)L"Input\\Settings",
      (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
      DwordValue);
    return;
  }
LABEL_6:
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         (void *)L"Input\\Settings",
         (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
         (__int64)v12) )
  {
    std::wstring::wstring(Src, L"Software\\Microsoft\\");
    std::wstring::append(Src, L"TabletTip\\1.7");
    hKey = 0LL;
    v5 = (const WCHAR *)Src;
    if ( Src[3] >= (void *)8 )
      v5 = (const WCHAR *)Src[0];
    v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
    if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey(v5, v6) >= 0 )
    {
      v7 = RegSetKeyValueW(hKey, 0LL, L"EnableKeyAudioFeedback", 4u, &Data, 4u);
      if ( v7 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x3C6, v8, (const char *)v7, lpData);
        __debugbreak();
      }
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::~wstring(Src);
  }
}
