/*
 * XREFs of ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z @ 0x1802B07D4
 * Callers:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z @ 0x1802B1838 (-DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x180459B8C (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

Gdiplus::SolidBrush *__fastcall Gdiplus::SolidBrush::SolidBrush(
        Gdiplus::SolidBrush *this,
        const struct Gdiplus::Color *a2)
{
  int v3; // eax
  __int64 v4; // rcx
  Gdiplus::SolidBrush *result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *((_DWORD *)this + 4) = 6;
  *(_QWORD *)this = &Gdiplus::LinearGradientBrush::`vftable';
  v3 = GdipCreateSolidFill(*(unsigned int *)a2, &v6);
  v4 = v6;
  *((_DWORD *)this + 4) = v3;
  result = this;
  *((_QWORD *)this + 1) = v4;
  return result;
}
