/*
 * XREFs of _lambda_5d16308776cf1f93f05b4b663d22b041_::operator() @ 0x18011342C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800869E8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800FC07C (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_5d16308776cf1f93f05b4b663d22b041_::operator()(HWND **a1)
{
  int v2; // eax
  char v3; // al
  char v4; // al
  int v6; // [rsp+20h] [rbp-8h]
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
      (void *)0x1B9D,
      (unsigned int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v2,
      v6);
  }
  return 0LL;
}
