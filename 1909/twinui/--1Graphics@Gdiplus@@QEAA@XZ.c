/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x180244A90
 * Callers:
 *     _TakeScreenshotInternal_::_1_::dtor$4 @ 0x1802451D2 (_TakeScreenshotInternal_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
