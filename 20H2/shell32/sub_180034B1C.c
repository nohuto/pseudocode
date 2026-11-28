/*
 * XREFs of sub_180034B1C @ 0x180034B1C
 * Callers:
 *     sub_1800116C4 @ 0x1800116C4 (sub_1800116C4.c)
 *     sub_1800147D0 @ 0x1800147D0 (sub_1800147D0.c)
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_1800348C0 @ 0x1800348C0 (sub_1800348C0.c)
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 *     sub_1802520B0 @ 0x1802520B0 (sub_1802520B0.c)
 *     sub_180254164 @ 0x180254164 (sub_180254164.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 *     sub_180484EB0 @ 0x180484EB0 (sub_180484EB0.c)
 *     sub_1804852D0 @ 0x1804852D0 (sub_1804852D0.c)
 *     sub_1804871B4 @ 0x1804871B4 (sub_1804871B4.c)
 *     sub_1804E1694 @ 0x1804E1694 (sub_1804E1694.c)
 *     sub_1804E4D10 @ 0x1804E4D10 (sub_1804E4D10.c)
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 *     sub_18050CB00 @ 0x18050CB00 (sub_18050CB00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180034B1C(HDC hDC, LONG *a2, void **a3, HBITMAP *a4)
{
  HDC DC; // rbx
  __int64 result; // rax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  pbmi.bmiHeader.biSize = 40;
  *a4 = 0LL;
  pbmi.bmiHeader.biWidth = *a2;
  pbmi.bmiHeader.biHeight = a2[1];
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  if ( hDC )
    DC = hDC;
  else
    DC = GetDC(0LL);
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
    if ( hDC != DC )
      ReleaseDC(0LL, DC);
  }
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
