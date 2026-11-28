/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18021A120
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader @ 0x18021A7E0 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackReader.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021879C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader(
        __int64 a1,
        __int64 a2)
{
  bool result; // al
  int v5; // ecx
  int v6; // eax
  bool DWORDFromRegistryValue; // al
  int v8; // ecx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+48h] [rbp+20h] BYREF

  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
             (__int64)&v11);
  if ( result )
  {
    v5 = dword_180397248;
    if ( dword_180397248 == -1 )
    {
      v5 = RtlIsMultiSessionSku() == 0;
      dword_180397248 = v5;
    }
    if ( v5 == 1 )
    {
      v6 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 == 3 )
      {
        *(_DWORD *)a2 = 1;
        v6 = 1;
      }
      if ( v6 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
      *(_DWORD *)(a2 + 4) = v11;
    }
    else
    {
      DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                                 a1,
                                 L"TabletTip\\1.7",
                                 (__int64)L"EnableKeyAudioFeedback",
                                 (__int64)&v12);
      v8 = *(_DWORD *)a2;
      if ( DWORDFromRegistryValue )
      {
        if ( v8 == 3 )
        {
          *(_DWORD *)a2 = 1;
          v8 = 1;
        }
        if ( v8 != 1 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x45,
            (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
            (const char *)0x8007065DLL);
          __debugbreak();
        }
        v9 = v12;
      }
      else
      {
        if ( v8 == 3 )
        {
          *(_DWORD *)a2 = 1;
          v8 = 1;
        }
        if ( v8 != 1 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x45,
            (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
            (const char *)0x8007065DLL);
          JUMPOUT(0x18021A250LL);
        }
        v9 = v11;
      }
      *(_DWORD *)(a2 + 4) = v9;
    }
    result = 1;
    *(_BYTE *)(a2 + 40) = 1;
  }
  return result;
}
