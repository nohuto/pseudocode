/*
 * XREFs of ??0Pen@Gdiplus@@QAE@ABVColor@1@M@Z @ 0x69CB082B
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

Gdiplus::Pen *__thiscall Gdiplus::Pen::Pen(Gdiplus::Pen *this, const struct Gdiplus::Color *a2, float a3)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = GdipCreatePen1(*(_DWORD *)a2, LODWORD(a3), 0, this);
  return this;
}
