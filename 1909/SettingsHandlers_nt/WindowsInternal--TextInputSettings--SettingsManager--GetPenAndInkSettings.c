/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x180096BC8
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch @ 0x180098C40 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardEnableInkingWithTouch.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x180098CC0 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardLatinFontName.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B1274 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 *__fastcall WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(__int64 *a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  __int64 v4; // rbx
  int v5; // eax
  __int64 v7[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[1] = -2LL;
  v7[0] = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    L"Windows.UI.Input.Inking.PenAndInkSettings",
    0x2Au,
    0x29u);
  v2 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_ed6dd036_5708_5c3c_96db_f2f552eab641, v7);
  if ( ActivationFactory < 0 )
  {
LABEL_5:
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3F5,
      (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v7[0]);
    JUMPOUT(0x180096CC8LL);
  }
  *a1 = 0LL;
  v4 = v7[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, a1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3F8,
      (unsigned int)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v5,
      v7[0]);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  return a1;
}
