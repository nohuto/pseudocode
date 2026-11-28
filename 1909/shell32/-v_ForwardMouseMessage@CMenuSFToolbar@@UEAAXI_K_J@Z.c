/*
 * XREFs of ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z @ 0x1805257B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x18051F258 (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_ForwardMouseMessage(CMenuSFToolbar *this, UINT Msg, WPARAM wParam, int a4)
{
  HWND v4; // rbx
  HWND v8; // rax
  HWND v9; // rdi
  POINT pt; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  v4 = (HWND)*((_QWORD *)this - 18);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  if ( !v4 )
    v4 = (HWND)*((_QWORD *)this - 17);
  GetWindowRect(v4, &Rect);
  if ( PtInRect(&Rect, pt) )
  {
    CMenuToolbarBase::_ResetTooltipOnMouseMove(this);
    MapWindowPoints(0LL, v4, &pt, 1u);
    v8 = ChildWindowFromPoint(v4, pt);
    v9 = v8;
    if ( v8 )
      MapWindowPoints(v4, v8, &pt, 1u);
    else
      v9 = v4;
    SendMessageW(v9, Msg, wParam, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
}
