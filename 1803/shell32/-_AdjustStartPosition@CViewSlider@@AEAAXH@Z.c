/*
 * XREFs of ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1803276D0
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180327D3C (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     PositionWindowWithinDesktopBasedOnPt @ 0x18046DFB8 (PositionWindowWithinDesktopBasedOnPt.c)
 */

void __fastcall CViewSlider::_AdjustStartPosition(CViewSlider *this, int a2)
{
  HWND v4; // rcx
  int v5; // ebx
  LONG WindowLongW; // eax
  int v7; // esi
  int v8; // r9d
  bool v9; // zf
  LONG x; // r8d
  HWND v11; // rcx
  LONG v12; // eax
  tagPOINT Point; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  if ( GetCursorPos(&Point) && PtInRect((const RECT *)((char *)this + 24), Point) )
  {
    v4 = (HWND)*((_QWORD *)this + 7);
    lParam = 0LL;
    v15 = 0LL;
    SendMessageW(v4, 0x419u, 0LL, (LPARAM)&lParam);
    v5 = g_nStartX + ((int)lParam + (int)v15) / 2;
    WindowLongW = GetWindowLongW(*((HWND *)this + 6), -20);
    v7 = a2 - v5;
    v8 = Point.y - (HIDWORD(lParam) + HIDWORD(v15)) / 2 - g_nSliderTop;
    v9 = (WindowLongW & 0x400000) == 0;
    x = Point.x;
  }
  else
  {
    v11 = (HWND)*((_QWORD *)this + 7);
    lParam = 0LL;
    v15 = 0LL;
    SendMessageW(v11, 0x419u, 0LL, (LPARAM)&lParam);
    v5 = g_nStartX + ((int)lParam + (int)v15) / 2;
    v12 = GetWindowLongW(*((HWND *)this + 6), -20);
    v7 = a2 - v5;
    x = (*((_DWORD *)this + 6) + *((_DWORD *)this + 8)) / 2;
    Point.x = x;
    Point.y = (*((_DWORD *)this + 7) + *((_DWORD *)this + 9)) / 2;
    v8 = Point.y - (HIDWORD(lParam) + HIDWORD(v15)) / 2 - g_nSliderTop;
    v9 = (v12 & 0x400000) == 0;
  }
  if ( v9 )
    v7 = v5;
  SetWindowPos(*((HWND *)this + 6), HWND_MESSAGE|0x2LL, x - v7, v8, 0, 0, 1u);
  PositionWindowWithinDesktopBasedOnPt(*((HWND *)this + 6), Point);
}
