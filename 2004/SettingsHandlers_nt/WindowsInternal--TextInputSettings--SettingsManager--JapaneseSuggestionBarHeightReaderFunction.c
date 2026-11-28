/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18021B550
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180219FDC (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // eax
  int v4; // ecx
  int v5; // eax
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          L"FingerKB\\CandidateWindow\\lang_0411",
          (__int64)L"LinesPortrait",
          (__int64)&v8) )
    return 0;
  v3 = 2;
  v4 = 1;
  if ( v8 < 2 )
    v3 = v8;
  if ( v3 > 1 )
    v4 = v3;
  v5 = *(_DWORD *)a2;
  v8 = v4;
  if ( v5 == 3 )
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
    JUMPOUT(0x18021B5D1LL);
  }
  *(_DWORD *)(a2 + 4) = v4;
  result = 1;
  *(_BYTE *)(a2 + 40) = 1;
  return result;
}
