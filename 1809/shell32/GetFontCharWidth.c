/*
 * XREFs of GetFontCharWidth @ 0x1800CABAC
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18009B7C0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall GetFontCharWidth(HGDIOBJ h)
{
  unsigned int v2; // edi
  HDC DC; // rax
  HDC v4; // rbx
  HGDIOBJ v5; // rsi
  tagRECT v7; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF

  v2 = 8;
  DC = GetDC(0LL);
  v4 = DC;
  if ( DC )
  {
    v5 = SelectObject(DC, h);
    if ( v5 )
    {
      *(_QWORD *)&rc.left = 0LL;
      *(_QWORD *)&rc.right = 0LL;
      DrawTextW(v4, L"0", 1, &rc, 0x400u);
      *(_QWORD *)&v7.left = 0LL;
      *(_QWORD *)&v7.right = 0LL;
      DrawTextW(v4, L"m", 1, &v7, 0x400u);
      v2 = (rc.right + v7.right - v7.left - rc.left) / 2;
      SelectObject(v4, v5);
    }
    ReleaseDC(0LL, v4);
  }
  return v2;
}
