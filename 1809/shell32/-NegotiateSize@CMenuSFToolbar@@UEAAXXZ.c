/*
 * XREFs of ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x18051FEC0
 * Callers:
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x180523A20 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x180524E80 (-v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x18050E860 (-OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z.c)
 */

void __fastcall CMenuSFToolbar::NegotiateSize(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this - 18);
  if ( !v2 )
    v2 = (HWND)*((_QWORD *)this - 17);
  Parent = GetParent(v2);
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      *(_QWORD *)&Rect.left = 0LL;
      *(_QWORD *)&Rect.right = 0LL;
      GetClientRect(Parent, &Rect);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(*((_QWORD *)this + 5) + 96LL), &Rect);
    }
  }
}
