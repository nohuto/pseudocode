/*
 * XREFs of sub_1803E95E8 @ 0x1803E95E8
 * Callers:
 *     sub_1803EC3CC @ 0x1803EC3CC (sub_1803EC3CC.c)
 *     sub_1803ECA98 @ 0x1803ECA98 (sub_1803ECA98.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E95E8(HWND hWnd, HGDIOBJ h, int a3, WCHAR *a4, int a5, __int64 a6)
{
  unsigned int v6; // esi
  HDC DC; // rdi
  HGDIOBJ v12; // rbx
  tagSIZE sz; // [rsp+20h] [rbp-48h] BYREF

  v6 = 0;
  if ( a6 )
  {
    *a4 = 0;
    DC = GetDC(hWnd);
    v12 = SelectObject(DC, h);
    sub_180055790(a4, 260LL, a6);
    sz = 0LL;
    v6 = 1;
    GetTextExtentPointW(DC, &word_180628670, 1, &sz);
    PathCompactPathW(DC, a4, a3 - 2 * sz.cx);
    SelectObject(DC, v12);
    ReleaseDC(hWnd, DC);
  }
  return v6;
}
