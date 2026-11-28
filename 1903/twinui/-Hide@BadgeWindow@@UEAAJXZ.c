/*
 * XREFs of ?Hide@BadgeWindow@@UEAAJXZ @ 0x1801FD9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1801FDEF8 (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801FE8B4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindow::Hide(BadgeWindow *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = BadgeWindow::SetVisibility(this, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    BadgeWindow::OnMouseLeave(this);
    this->m_mousePosition = 0LL;
    this->m_leftButtonDown = 0;
    if ( GetCapture() == this->_hwnd )
      ReleaseCapture();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x9Du, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v2);
    return v3;
  }
}
