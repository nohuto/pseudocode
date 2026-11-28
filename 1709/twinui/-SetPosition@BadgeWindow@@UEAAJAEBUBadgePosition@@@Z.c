/*
 * XREFs of ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x18023B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x18023A670 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x18023B208 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall BadgeWindow::SetPosition(BadgeWindow *this, const BadgePosition *position)
{
  bool v4; // bp
  HRESULT v5; // eax
  unsigned int v6; // esi
  HRESULT Fonts; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = this->m_position.scaleFactor != position->scaleFactor || !this->m_textFont.m_ptr || !this->m_glyphFont.m_ptr;
  v5 = BadgeWindow::SetRectInternal(this, &position->windowRect);
  v6 = v5;
  if ( v5 >= 0 )
  {
    this->m_position.windowRect = position->windowRect;
    *(_OWORD *)&this->m_position.state = *(_OWORD *)&position->state;
    if ( v4 && (Fonts = BadgeWindow::LoadFonts(this, position->scaleFactor), v9 = Fonts, Fonts < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xD4u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        Fonts);
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCFu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      v5);
    return v6;
  }
}
