/*
 * XREFs of ?ForwardEraseBackground@@YAHPEAUHWND__@@PEAUHDC__@@@Z @ 0x1805183D8
 * Callers:
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050AD10 (-v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall ForwardEraseBackground(HWND hWndFrom, HDC hdc)
{
  HWND Parent; // rax
  unsigned int v5; // ebx
  HWND v6; // rsi
  LRESULT v7; // rdi
  tagPOINT Points; // [rsp+20h] [rbp-28h] BYREF

  Parent = GetParent(hWndFrom);
  v5 = 0;
  v6 = Parent;
  v7 = 0LL;
  if ( Parent )
  {
    Points = 0LL;
    MapWindowPoints(hWndFrom, Parent, &Points, 1u);
    OffsetWindowOrgEx(hdc, Points.x, Points.y, &Points);
    v7 = SendMessageW(v6, 0x14u, (WPARAM)hdc, 0LL);
    SetWindowOrgEx(hdc, Points.x, Points.y, 0LL);
  }
  LOBYTE(v5) = v7 != 0;
  return v5;
}
