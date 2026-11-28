/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x18007EDB4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader @ 0x18007ED80 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader @ 0x18007EEB0 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableSpellcheckingReader.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x18007ECDC (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(
        LPCWSTR lpValue,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this)
{
  const WCHAR *v4; // rdx
  LSTATUS ValueW; // eax
  int v6; // edx
  int pvData; // [rsp+40h] [rbp-48h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-44h] BYREF
  __int64 v10; // [rsp+48h] [rbp-40h]
  LPCWSTR lpSubKey[4]; // [rsp+50h] [rbp-38h] BYREF

  v10 = -2LL;
  std::wstring::wstring(lpSubKey, L"Software\\Microsoft\\");
  std::wstring::append(lpSubKey, (void *)L"TabletTip\\1.7");
  pvData = 0;
  pcbData = 4;
  v4 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v4 = lpSubKey[0];
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v4, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v6 = pvData;
  if ( ValueW )
    v6 = 1;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(this, v6);
  std::wstring::~wstring((void **)lpSubKey);
  return 1;
}
