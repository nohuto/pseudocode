/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter @ 0x1800798A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?CreateTKBRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800795F8 (-CreateTKBRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180079B40 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180079DF8 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18007ABDC (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18007BA7C (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18007C004 (-IsRunningOnUserContext@@YA_NXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18008A0D0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800977E0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800FA464 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter(
        __int64 a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  unsigned int DwordValue; // eax
  int v5; // ecx
  const WCHAR *v6; // rbx
  unsigned __int16 *v7; // rax
  HKEY *v8; // r8
  unsigned __int32 v9; // eax
  unsigned int v10; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-60h]
  unsigned int Data; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h]
  LPCWSTR lpSubKey[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v15 = -2LL;
  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a3);
  Data = DwordValue;
  v5 = dword_180461914;
  if ( dword_180461914 == -1 )
  {
    v5 = !IsRunningOnUserContext();
    dword_180461914 = v5;
    DwordValue = Data;
  }
  if ( v5 == 1 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      a1,
      L"Input\\Settings",
      L"TouchKeyboard_EnableKeyAudioFeedback",
      DwordValue);
  }
  else if ( (unsigned __int8)WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"Input\\Settings",
                               L"TouchKeyboard_EnableKeyAudioFeedback",
                               v14) )
  {
    std::wstring::wstring(lpSubKey, L"Software\\Microsoft\\");
    std::wstring::append(lpSubKey, (void *)L"TabletTip\\1.7");
    hKey = 0LL;
    v6 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v6 = lpSubKey[0];
    v7 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey(v6, v7, v8) >= 0 )
    {
      v9 = RegSetKeyValueW(hKey, 0LL, L"EnableKeyAudioFeedback", 4u, &Data, 4u);
      if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x36B, v10, (const char *)v9, lpData);
        __debugbreak();
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    std::wstring::~wstring((void **)lpSubKey);
  }
}
