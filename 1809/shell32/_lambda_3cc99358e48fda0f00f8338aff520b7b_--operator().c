/*
 * XREFs of _lambda_3cc99358e48fda0f00f8338aff520b7b_::operator() @ 0x18011A044
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18009D878 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x180103FBC (-UnInitializeDirectUI@@YAXXZ.c)
 */

__int64 __fastcall lambda_3cc99358e48fda0f00f8338aff520b7b_::operator()(HWND **a1)
{
  int v2; // eax
  char v3; // al
  char v4; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = InitializeDirectUI();
  if ( v2 >= 0 )
  {
    v3 = ShouldAppsUseDarkMode();
    FlushThemeHandles(-(__int64)(v3 != 0) - 3);
    v4 = ShouldAppsUseDarkMode();
    SendMessageW(**a1, 0x31Au, -(__int64)(v4 != 0) - 3, 3LL);
    UnInitializeDirectUI();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B3E,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
