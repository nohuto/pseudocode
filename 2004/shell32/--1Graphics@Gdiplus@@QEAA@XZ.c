/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ @ 0x1802B08D8
 * Callers:
 *     _CImageData::Draw_::_1_::dtor$0 @ 0x18013B810 (_CImageData--Draw_--_1_--dtor$0.c)
 *     _CImageData::Scale_::_1_::dtor$1 @ 0x1802CF7AB (_CImageData--Scale_--_1_--dtor$1.c)
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0 @ 0x18030D2C9 (_COperationStatusTileRateChart--_DrawScannerLight_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
