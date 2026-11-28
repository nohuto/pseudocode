/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x180245D00
 * Callers:
 *     _TakeScreenshotInternal_::_1_::dtor$4 @ 0x180246442 (_TakeScreenshotInternal_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(this->nativeGraphics);
}
