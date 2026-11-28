/*
 * XREFs of sub_18030F8E8 @ 0x18030F8E8
 * Callers:
 *     sub_18030BDE8 @ 0x18030BDE8 (sub_18030BDE8.c)
 *     sub_18030F6F8 @ 0x18030F6F8 (sub_18030F6F8.c)
 * Callees:
 *     sub_18030F844 @ 0x18030F844 (sub_18030F844.c)
 */

__int64 __fastcall sub_18030F8E8(__int64 a1)
{
  unsigned int v2; // edi
  HDC WindowDC; // rax
  HDC v4; // rbx
  HGDIOBJ v5; // rbp

  v2 = 0;
  WindowDC = GetWindowDC(*(HWND *)(a1 + 1456));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v5 = SelectObject(WindowDC, *(HGDIOBJ *)(a1 + 40));
    if ( v5 )
    {
      v2 = sub_18030F844(a1, v4);
      SelectObject(v4, v5);
    }
    ReleaseDC(*(HWND *)(a1 + 1456), v4);
  }
  return v2;
}
