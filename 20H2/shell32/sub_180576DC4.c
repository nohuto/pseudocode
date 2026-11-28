/*
 * XREFs of sub_180576DC4 @ 0x180576DC4
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180576B80 @ 0x180576B80 (sub_180576B80.c)
 */

__int64 __fastcall sub_180576DC4(HMENU a1, HWND hWnd, char a3)
{
  HRESULT ThemeColor; // ebx
  HTHEME v5; // rdi
  MENUINFO v7; // [rsp+30h] [rbp-38h] BYREF
  COLORREF color; // [rsp+88h] [rbp+20h] BYREF

  v7.cbSize = 40;
  v7.fMask = -2147483646;
  ThemeColor = -2147418113;
  memset(&v7.dwStyle, 0, 32);
  v5 = sub_180576B80(hWnd, a3);
  if ( v5 )
  {
    ThemeColor = GetThemeColor(v5, 9, 0, 3802, &color);
    if ( ThemeColor >= 0 )
    {
      v7.hbrBack = CreateSolidBrush(color);
      if ( SetMenuInfo(a1, &v7) )
        ThemeColor = 0;
      else
        ThemeColor = sub_180036360();
    }
    CloseThemeData(v5);
  }
  return (unsigned int)ThemeColor;
}
