/*
 * XREFs of ?SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1801E6030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x1801E6090 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall BadgeWindow::SetRect(BadgeWindow *this, const struct Geometry::CRect *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = BadgeWindow::SetRectInternal(this, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    result = 0LL;
    *(_OWORD *)((char *)this + 40) = *(_OWORD *)a2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return result;
}
