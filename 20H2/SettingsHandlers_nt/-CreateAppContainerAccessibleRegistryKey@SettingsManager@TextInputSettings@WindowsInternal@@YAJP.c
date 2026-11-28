/*
 * XREFs of ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18021D65C
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x1800C3984 (SystemSettings--DataModel--__SetValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18021D7B0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18021E1F0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18021E8FC (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x18021D3E8 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
        LPCWSTR lpSubKey,
        unsigned __int16 *a2,
        HKEY *a3)
{
  unsigned __int32 v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD v11; // [rsp+88h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v11 = 0;
  hKey = 0LL;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, &v11);
  try
  {
    if ( v4 )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x22B,
             (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
             (const char *)v4);
      if ( hKey )
        RegCloseKey(hKey);
LABEL_5:
      RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
      return v5;
    }
    v8 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses(hKey);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22D,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
        (const char *)(unsigned int)v8);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_5;
    }
    *(_QWORD *)a2 = hKey;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x235,
                           (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                           v6);
  }
  return result;
}
