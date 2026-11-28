/*
 * XREFs of ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802020F4
 * Callers:
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x18020278C (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_NotifyAboutWebView(CFolderCustomize *this, HWND a2)
{
  unsigned int v3; // ebx
  int v4; // edi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String[56]; // [rsp+50h] [rbp-88h] BYREF

  v3 = 0;
  SHGetSetSettings(&v6, 0x20000u, 0);
  v4 = (int)v6;
  if ( (*(_WORD *)&v6 & 0x2000) == 0 )
  {
    GetWindowTextW(a2, String, 50);
    if ( ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x752C, String, 0x34u) == 6 )
    {
      v3 = 1;
      *(_DWORD *)&v6 = v4 | 0x2000;
      SHGetSetSettings(&v6, 0x20000u, 1);
    }
  }
  return v3;
}
