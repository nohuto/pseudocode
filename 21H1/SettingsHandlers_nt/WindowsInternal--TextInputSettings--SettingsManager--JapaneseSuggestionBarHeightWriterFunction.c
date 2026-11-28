/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x180219DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021879C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x180218954 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction(
        __int64 a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( *a2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x180219E2DLL);
  }
  v4 = 2;
  if ( a2[1] < 2u )
    v4 = a2[1];
  if ( v4 > 1 )
    v2 = v4;
  v6 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"FingerKB\\CandidateWindow\\lang_0411",
         (__int64)L"LinesPortrait",
         (__int64)&v6)
    && v6 != v2 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      a1,
      L"FingerKB\\CandidateWindow\\lang_0411",
      (__int64)L"LinesPortrait",
      v2);
  }
}
