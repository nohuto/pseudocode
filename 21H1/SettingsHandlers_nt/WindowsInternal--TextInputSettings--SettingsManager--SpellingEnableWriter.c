/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18021A96C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter @ 0x18021AA50 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableAutoCorrectionWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter @ 0x18021AA90 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableSpellcheckingWriter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180218768 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1802196CC (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

LSTATUS __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(
        LPCWSTR lpValueName,
        _DWORD *a2,
        HKEY *a3)
{
  int v4; // eax
  LSTATUS result; // eax
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  if ( *a2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18021AA1ELL);
  }
  v4 = a2[1];
  hKey = 0LL;
  Data = v4;
  result = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
             L"Software\\Microsoft\\TabletTip\\1.7",
             (unsigned __int16 *)&hKey,
             a3);
  if ( result >= 0 )
  {
    result = RegSetKeyValueW(hKey, 0LL, lpValueName, 4u, &Data, 4u);
    if ( result )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x404, v6, (const char *)(unsigned int)result);
      __debugbreak();
    }
  }
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
