/*
 * XREFs of ??1Graphics@Gdiplus@@QAE@XZ @ 0x69971374
 * Callers:
 *     ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20 (-Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C (-_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_DWORD *)this);
}
