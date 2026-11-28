/*
 * XREFs of ?Show@BadgeWindow@@UEAAJXZ @ 0x1801FE900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801FE8B4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindow::Show(BadgeWindow *this)
{
  int v2; // edi
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = DwmpBeginTransitionRequest(4LL);
  if ( v2 >= 0 )
    DwmpTransitionWindow(this->_hwnd, 1048601LL);
  v3 = BadgeWindow::SetVisibility(this, 1);
  if ( v3 >= 0 )
    UpdateWindow(this->_hwnd);
  else
    wil::details::in1diag3::_Log_Hr(retaddr, 0x8Du, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v3);
  if ( v2 >= 0 )
    DwmpEndTransitionRequest(4LL);
  return 0LL;
}
