/*
 * XREFs of sub_180408D88 @ 0x180408D88
 * Callers:
 *     sub_1801C1F60 @ 0x1801C1F60 (sub_1801C1F60.c)
 *     sub_1802EF020 @ 0x1802EF020 (sub_1802EF020.c)
 *     sub_1802EF050 @ 0x1802EF050 (sub_1802EF050.c)
 *     sub_1802F1C90 @ 0x1802F1C90 (sub_1802F1C90.c)
 *     sub_1802F1D60 @ 0x1802F1D60 (sub_1802F1D60.c)
 *     sub_1802F1DF0 @ 0x1802F1DF0 (sub_1802F1DF0.c)
 *     sub_18031A650 @ 0x18031A650 (sub_18031A650.c)
 *     sub_180336170 @ 0x180336170 (sub_180336170.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180408D2C @ 0x180408D2C (sub_180408D2C.c)
 */

__int64 __fastcall sub_180408D88(HWND hWnd, __int64 a2, HDC a3)
{
  HDC DC; // rdi
  HGDIOBJ v5; // rbx
  HGDIOBJ h; // [rsp+20h] [rbp-60h] BYREF
  HGDIOBJ ho; // [rsp+28h] [rbp-58h] BYREF
  tagTEXTMETRICW tm; // [rsp+30h] [rbp-50h] BYREF

  memset(&tm, 0, sizeof(tm));
  if ( a3 )
  {
    GetTextMetricsW(a3, &tm);
  }
  else
  {
    sub_180408D2C(hWnd, a2, (__int64 *)&h, (__int64 *)&ho);
    DC = GetDC(hWnd);
    v5 = SelectObject(DC, h);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v5);
    ReleaseDC(hWnd, DC);
    if ( ho )
      DeleteObject(ho);
  }
  return (unsigned int)(tm.tmHeight + tm.tmExternalLeading);
}
