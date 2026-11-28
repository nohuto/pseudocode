/*
 * XREFs of ?Show@BadgeWindow@@UEAAJXZ @ 0x18018BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x18018BCEC (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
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
      141LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v3);
  if ( v2 >= 0 )
    DwmpEndTransitionRequest(4LL);
  return 0LL;
}
