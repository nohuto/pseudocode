/*
 * XREFs of sub_180536408 @ 0x180536408
 * Callers:
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180536408(__int64 a1, HWND a2, HDC a3)
{
  int v6; // r13d
  HDC hdcSrc; // r15
  int v8; // edx
  int v9; // r12d
  int v10; // edi
  HGDIOBJ v11; // rbx
  HBRUSH SolidBrush; // rax
  HBRUSH v13; // rbx
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  v6 = SaveDC(a3);
  GetClientRect(a2, &Rect);
  hdcSrc = CreateCompatibleDC(a3);
  if ( hdcSrc )
  {
    v8 = *(_DWORD *)(a1 + 252);
    v9 = 0;
    v10 = 0;
    if ( (v8 & 4) == 0 )
      v10 = ((unsigned __int8)v8 >> 1) & 1;
    if ( *(_DWORD *)(a1 + 224) <= Rect.bottom - Rect.top + 1 )
    {
      v11 = SelectObject(hdcSrc, *(HGDIOBJ *)(a1 + 208));
      BitBlt(
        a3,
        v10,
        Rect.bottom - *(_DWORD *)(a1 + 224) - v10,
        *(_DWORD *)(a1 + 220),
        *(_DWORD *)(a1 + 224),
        hdcSrc,
        0,
        0,
        0xCC0020u);
      v9 = *(_DWORD *)(a1 + 224);
      SelectObject(hdcSrc, v11);
      v8 = *(_DWORD *)(a1 + 252);
    }
    Rect.right = v10 + *(_DWORD *)(a1 + 220);
    if ( (v8 & 6) == 2 && !*(_DWORD *)(a1 + 256) )
      DrawEdge(a3, &Rect, 4u, 0xBu);
    SolidBrush = CreateSolidBrush(*(_DWORD *)(a1 + 228));
    v13 = SolidBrush;
    if ( SolidBrush )
    {
      Rect.bottom -= v10 + v9;
      if ( (*(_BYTE *)(a1 + 252) & 2) != 0 )
      {
        Rect.left += v10;
        Rect.top += v10;
      }
      FillRect(a3, &Rect, SolidBrush);
      DeleteObject(v13);
    }
    DeleteDC(hdcSrc);
  }
  RestoreDC(a3, v6);
  return 0LL;
}
