/*
 * XREFs of ?Show@BadgeWindow@@UEAAJXZ @ 0x1801DF8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801DF874 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindow::Show(BadgeWindow *this)
{
  int v2; // edi
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = DwmpBeginTransitionRequest(4LL);
  if ( v2 >= 0 )
    DwmpTransitionWindow(*((_QWORD *)this + 3), 1048601LL);
  v3 = BadgeWindow::SetVisibility((HWND *)this, 1u);
  if ( v3 >= 0 )
    UpdateWindow(*((HWND *)this + 3));
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v3);
  if ( v2 >= 0 )
    DwmpEndTransitionRequest(4LL);
  return 0LL;
}
