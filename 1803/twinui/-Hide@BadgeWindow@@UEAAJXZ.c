/*
 * XREFs of ?Hide@BadgeWindow@@UEAAJXZ @ 0x18018AF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x18018B42C (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x18018BCEC (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 */

__int64 __fastcall BadgeWindow::Hide(BadgeWindow *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = BadgeWindow::SetVisibility(this, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    BadgeWindow::OnMouseLeave(this);
    *(_QWORD *)((char *)this + 124) = 0LL;
    *((_BYTE *)this + 120) = 0;
    if ( GetCapture() == *((HWND *)this + 3) )
      ReleaseCapture();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      157LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
