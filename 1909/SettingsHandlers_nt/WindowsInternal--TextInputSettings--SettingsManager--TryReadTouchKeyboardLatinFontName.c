/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x180098CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x180096BC8 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z @ 0x1800982D0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  __int64 v3; // rbx
  unsigned __int16 *StringRawBuffer; // rax
  char result; // al
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  string = 0LL;
  v3 = *WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v7);
  WindowsDeleteString(string);
  string = 0LL;
  LOBYTE(v3) = (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 72LL))(v3, &string) < 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( (_BYTE)v3 )
  {
LABEL_3:
    WindowsDeleteString(string);
    return 0;
  }
  else
  {
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    try
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, StringRawBuffer);
      WindowsDeleteString(string);
      result = 1;
    }
    catch ( ... )
    {
      goto LABEL_3;
    }
  }
  return result;
}
