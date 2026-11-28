/*
 * XREFs of ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x1804F6A48
 * Callers:
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F66C4 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailWidthFromHeight(int a1)
{
  return MulDiv(a1, 19, 13);
}
