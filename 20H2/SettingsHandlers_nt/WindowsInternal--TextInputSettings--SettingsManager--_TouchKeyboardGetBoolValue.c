/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18021DE8C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x18021DFC0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x18021DFF0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x18021E020 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertPeriodReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x18021E050 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertSpaceReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x18021E080 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnablePredictionReader.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021C72C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int *a5)
{
  int v5; // ecx
  int v6; // ebx
  int *v9; // rax
  int v10; // ecx
  bool DWORDFromRegistryValue; // al
  int *v12; // rdx
  int v13; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = a3;
  v5 = dword_18039D448;
  v6 = 0;
  if ( dword_18039D448 == -1 )
  {
    v5 = RtlIsMultiSessionSku() == 0;
    dword_18039D448 = v5;
  }
  if ( v5 == 1 )
  {
    v9 = a5;
    v10 = *a5;
    if ( *a5 == 3 )
    {
      *a5 = 1;
      v10 = 1;
    }
    if ( v10 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      __debugbreak();
    }
    v9[1] = 1;
    *((_BYTE *)v9 + 40) = 1;
  }
  else
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a4,
                               L"TabletTip\\1.7",
                               a2,
                               (__int64)&v16);
    v12 = a5;
    v13 = *a5;
    if ( DWORDFromRegistryValue )
    {
      LOBYTE(v6) = v16 != 0;
      if ( v13 == 3 )
      {
        *a5 = 1;
        v13 = 1;
      }
      if ( v13 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
    }
    else
    {
      if ( v13 == 3 )
      {
        *a5 = 1;
        v13 = 1;
      }
      if ( v13 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        JUMPOUT(0x18021DFB3LL);
      }
      v6 = 1;
    }
    v12[1] = v6;
    *((_BYTE *)v12 + 40) = 1;
  }
  return 1;
}
