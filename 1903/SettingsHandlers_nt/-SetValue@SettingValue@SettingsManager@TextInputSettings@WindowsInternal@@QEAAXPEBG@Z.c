/*
 * XREFs of ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z @ 0x180097CC0
 * Callers:
 *     _lambda_02a69b50f80cc4cdad42d2eadb58c7d7_::operator() @ 0x180095418 (_lambda_02a69b50f80cc4cdad42d2eadb58c7d7_--operator().c)
 *     _lambda_b1b8a04f50b4e3e6564c9abd33d48d56_::operator() @ 0x1800954FC (_lambda_b1b8a04f50b4e3e6564c9abd33d48d56_--operator().c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x1800986B0 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardLatinFontName.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B13E4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this,
        unsigned __int16 *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this == 3 )
  {
    *(_DWORD *)this = 2;
    v2 = 2;
  }
  if ( v2 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      81LL,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\textinputregistrysettingsbaseimpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x180097D0CLL);
  }
  std::wstring::assign((char *)this + 8, a2);
  *((_BYTE *)this + 40) = 1;
}
