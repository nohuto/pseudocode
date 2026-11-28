/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18021E1F0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter @ 0x18021E780 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackWriter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18021C6F8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021C72C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18021C8E4 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18021D65C (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter(
        __int64 a1,
        _DWORD *a2)
{
  int v3; // ecx
  unsigned int v4; // r9d
  BOOLEAN IsMultiSessionSku; // al
  HKEY *v6; // r8
  int AppContainerAccessibleRegistryKey; // eax
  HKEY v8; // rbx
  unsigned __int32 v9; // eax
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int Data; // [rsp+48h] [rbp+10h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  if ( *a2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18021E2FALL);
  }
  v3 = dword_18039D448;
  v4 = a2[1];
  Data = v4;
  if ( dword_18039D448 == -1 )
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v4 = Data;
    v3 = IsMultiSessionSku == 0;
    dword_18039D448 = v3;
  }
  if ( v3 == 1 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      a1,
      L"Input\\Settings",
      (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
      v4);
  }
  else if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
              a1,
              L"Input\\Settings",
              (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
              (__int64)&v13) )
  {
    hKey = 0LL;
    AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                          L"Software\\Microsoft\\TabletTip\\1.7",
                                          (unsigned __int16 *)&hKey,
                                          v6);
    v8 = hKey;
    if ( AppContainerAccessibleRegistryKey >= 0 )
    {
      v9 = RegSetKeyValueW(hKey, 0LL, L"EnableKeyAudioFeedback", 4u, &Data, 4u);
      if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x37E, v10, (const char *)v9);
        __debugbreak();
      }
    }
    if ( v8 )
      RegCloseKey(v8);
  }
}
