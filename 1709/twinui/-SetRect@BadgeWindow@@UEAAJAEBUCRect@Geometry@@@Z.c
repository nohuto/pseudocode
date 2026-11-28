/*
 * XREFs of ?SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z @ 0x18023B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x18023B208 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall BadgeWindow::SetRect(BadgeWindow *this, const Geometry::CRect *rect)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = BadgeWindow::SetRectInternal(this, rect);
  v5 = v4;
  if ( v4 >= 0 )
  {
    result = 0LL;
    this->m_position.windowRect = *rect;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDCu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v4);
    return v5;
  }
  return result;
}
