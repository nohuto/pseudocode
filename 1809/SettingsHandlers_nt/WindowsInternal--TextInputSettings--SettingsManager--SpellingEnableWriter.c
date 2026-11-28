/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18007EEE4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter @ 0x18007EDA0 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableAutoCorrectionWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter @ 0x18007EED0 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableSpellcheckingWriter.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey @ 0x18007CA30 (WindowsInternal--TextInputSettings--SettingsManager--CreateTKBRegistryKey.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x18007D49C (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18007FA90 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(
        LPCWSTR lpValueName,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this)
{
  const WCHAR *v3; // rbx
  HKEY *v4; // rax
  unsigned __int32 v5; // eax
  unsigned int v6; // r8d
  unsigned int lpData; // [rsp+20h] [rbp-50h]
  int Data; // [rsp+30h] [rbp-40h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-38h] BYREF
  void *Src[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Data = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(this);
  std::wstring::wstring(Src, L"Software\\Microsoft\\");
  std::wstring::append(Src, (void *)L"TabletTip\\1.7");
  hKey[0] = 0LL;
  v3 = (const WCHAR *)Src;
  if ( Src[3] >= (void *)8 )
    v3 = (const WCHAR *)Src[0];
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey(v3, v4) >= 0 )
  {
    v5 = RegSetKeyValueW(hKey[0], 0LL, lpValueName, 4u, &Data, 4u);
    if ( v5 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x422, v6, (const char *)v5, lpData);
      __debugbreak();
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hKey);
  std::wstring::~wstring(Src);
}
