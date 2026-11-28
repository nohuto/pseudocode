/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180414D24
 * Callers:
 *     CreateBitmapFromIcon @ 0x180414DF4 (CreateBitmapFromIcon.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC__ *psize, const tagSIZE *phBmp, void **hdc, HBITMAP__ **a4)
{
  int cx; // eax
  HDC DC; // rax
  HDC v7; // rdi
  __int64 result; // rax
  tagBITMAPINFO bmi; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  cx = phBmp->cx;
  memset(&bmi.bmiHeader.biSizeImage, 0, 24);
  bmi.bmiHeader.biWidth = cx;
  bmi.bmiHeader.biHeight = phBmp->cy;
  bmi.bmiHeader.biSize = 40;
  *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
  DC = GetDC(0LL);
  v7 = DC;
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &bmi, 0, 0LL, 0LL, 0);
    ReleaseDC(0LL, v7);
  }
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
