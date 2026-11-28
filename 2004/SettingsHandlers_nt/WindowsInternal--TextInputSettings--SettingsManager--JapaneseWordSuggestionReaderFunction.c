/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction @ 0x18021B180
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180219FDC (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction(
        __int64 a1,
        __int64 a2)
{
  bool v4; // si
  bool v5; // di
  int v6; // ecx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"FingerKB\\HitTargeting\\LANG_0411",
         (__int64)L"12KeyEnabled",
         (__int64)&v9) )
  {
    v4 = v9 != 0;
  }
  WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
    a1,
    L"FingerKB\\HitTargeting\\LANG_0411",
    (__int64)L"Enabled",
    (__int64)&v9);
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"FuzzyInputEnabled",
         (__int64)&v9) )
  {
    v5 = v9 != 0;
  }
  v6 = *(_DWORD *)a2;
  result = 1LL;
  if ( v5 )
  {
    if ( v6 == 3 )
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
    *(_DWORD *)(a2 + 4) = 2;
  }
  else if ( v4 )
  {
    if ( v6 == 3 )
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
    *(_DWORD *)(a2 + 4) = 1;
  }
  else
  {
    if ( v6 == 3 )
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
      JUMPOUT(0x18021B2C0LL);
    }
    *(_DWORD *)(a2 + 4) = 0;
  }
  *(_BYTE *)(a2 + 40) = 1;
  return result;
}
