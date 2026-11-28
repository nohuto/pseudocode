/*
 * XREFs of ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x1804F7478
 * Callers:
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F70F4 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailWidthFromHeight(int a1)
{
  return MulDiv(a1, 19, 13);
}
