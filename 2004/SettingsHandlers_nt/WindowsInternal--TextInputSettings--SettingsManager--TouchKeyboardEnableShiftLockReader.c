/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18021BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180219FDC (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader(
        __int64 a1,
        __int64 a2)
{
  int v4; // edx
  int v5; // eax
  bool result; // al
  bool DWORDFromRegistryValue; // al
  int v8; // ecx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF
  int v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = dword_180398308;
  if ( dword_180398308 == -1 )
  {
    v4 = RtlIsMultiSessionSku() == 0;
    dword_180398308 = v4;
  }
  if ( v4 == 1 )
  {
    v5 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v5 = 1;
    }
    if ( v5 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      __debugbreak();
    }
    *(_DWORD *)(a2 + 4) = 1;
  }
  else
  {
    result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
               a1,
               L"Input\\Settings",
               (__int64)L"TouchKeyboard_EnableShiftLock",
               (__int64)&v12);
    if ( !result )
      return result;
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)&v11);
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
      v9 = v11;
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
        JUMPOUT(0x18021BCEFLL);
      }
      v9 = v12;
    }
    *(_DWORD *)(a2 + 4) = v9;
  }
  result = 1;
  *(_BYTE *)(a2 + 40) = 1;
  return result;
}
