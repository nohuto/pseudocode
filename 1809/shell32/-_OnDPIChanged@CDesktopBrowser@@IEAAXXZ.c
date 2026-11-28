/*
 * XREFs of ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804867C4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x1804872EC (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800805FC (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::_OnDPIChanged(CDesktopBrowser *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CDesktopBrowser::_SaveViewState(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E5,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v1);
}
