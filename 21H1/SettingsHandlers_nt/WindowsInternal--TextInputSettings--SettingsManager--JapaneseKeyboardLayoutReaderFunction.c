/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x180219E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021879C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          L"Input\\Locales\\loc_0411\\Settings",
          (__int64)L"LayoutFileId",
          (__int64)&v7) )
    return 0;
  if ( v7 )
  {
    v3 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v3 = 1;
    }
    if ( v3 != 1 )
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
    v4 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v4 = 1;
    }
    if ( v4 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x180219EF4LL);
    }
    *(_DWORD *)(a2 + 4) = 0;
  }
  *(_BYTE *)(a2 + 40) = 1;
  return 1;
}
