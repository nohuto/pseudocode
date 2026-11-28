/*
 * XREFs of sub_18030FACC @ 0x18030FACC
 * Callers:
 *     sub_180319468 @ 0x180319468 (sub_180319468.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030F844 @ 0x18030F844 (sub_18030F844.c)
 */

__int64 __fastcall sub_18030FACC(__int64 a1)
{
  unsigned int cy; // esi
  HDC WindowDC; // rax
  HDC v4; // rdi
  HGDIOBJ v5; // rbp
  tagSIZE psizl; // [rsp+20h] [rbp-28h] BYREF

  cy = 0;
  WindowDC = GetWindowDC(*(HWND *)(a1 + 1456));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v5 = SelectObject(WindowDC, *(HGDIOBJ *)(a1 + 40));
    if ( v5 )
    {
      if ( *(double *)(a1 + 128) <= 0.0
        || !*(_WORD *)(a1 + 1496)
        || !GetTextExtentPoint32W(v4, (LPCWSTR)(a1 + 1496), *(_DWORD *)(a1 + 2016), &psizl)
        || (cy = psizl.cy) == 0 )
      {
        cy = sub_18030F844(a1, v4);
      }
      SelectObject(v4, v5);
    }
    ReleaseDC(*(HWND *)(a1 + 1456), v4);
  }
  return cy;
}
