/*
 * XREFs of ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x180493A98
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180494610 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuDeskBar::_DoPaint(CMenuDeskBar *this, HWND a2, HDC a3)
{
  int v6; // r13d
  HDC hdcSrc; // r15
  int v8; // edx
  bool v9; // cl
  int v10; // r12d
  int v11; // esi
  HGDIOBJ v12; // rbx
  HBRUSH SolidBrush; // rax
  HBRUSH v14; // rbx
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  v6 = SaveDC(a3);
  GetClientRect(a2, &Rect);
  hdcSrc = CreateCompatibleDC(a3);
  if ( hdcSrc )
  {
    v8 = *((_DWORD *)this + 63);
    v9 = 0;
    v10 = 0;
    if ( (v8 & 4) == 0 )
      v9 = (v8 & 2) != 0;
    v11 = v9;
    if ( *((_DWORD *)this + 56) <= Rect.bottom - Rect.top + 1 )
    {
      v12 = SelectObject(hdcSrc, *((HGDIOBJ *)this + 26));
      BitBlt(
        a3,
        v11,
        Rect.bottom - *((_DWORD *)this + 56) - v11,
        *((_DWORD *)this + 55),
        *((_DWORD *)this + 56),
        hdcSrc,
        0,
        0,
        0xCC0020u);
      v10 = *((_DWORD *)this + 56);
      SelectObject(hdcSrc, v12);
      v8 = *((_DWORD *)this + 63);
    }
    Rect.right = v11 + *((_DWORD *)this + 55);
    if ( (v8 & 6) == 2 && !*((_DWORD *)this + 64) )
      DrawEdge(a3, &Rect, 4u, 0xBu);
    SolidBrush = CreateSolidBrush(*((_DWORD *)this + 57));
    v14 = SolidBrush;
    if ( SolidBrush )
    {
      Rect.bottom -= v11 + v10;
      if ( (*((_BYTE *)this + 252) & 2) != 0 )
      {
        Rect.left += v11;
        Rect.top += v11;
      }
      FillRect(a3, &Rect, SolidBrush);
      DeleteObject(v14);
    }
    DeleteDC(hdcSrc);
  }
  RestoreDC(a3, v6);
  return 0LL;
}
