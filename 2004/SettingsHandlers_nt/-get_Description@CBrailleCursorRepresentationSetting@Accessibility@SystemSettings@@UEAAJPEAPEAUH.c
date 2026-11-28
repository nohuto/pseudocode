/*
 * XREFs of ?get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800315B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::get_Description(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        HSTRING *a2)
{
  HSTRING v2; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = WindowsCreateString(L"SystemSettings_Accessibility_Braille_Cursor_RepresentationDescription", 0x45u, &string);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = 0;
    *a2 = string;
    string = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCBE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    v2 = string;
  }
  WindowsDeleteString(v2);
  return v5;
}
