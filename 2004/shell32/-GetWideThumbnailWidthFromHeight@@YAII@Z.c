/*
 * XREFs of ?GetWideThumbnailWidthFromHeight@@YAII@Z @ 0x18051FDE4
 * Callers:
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x18051FA5C (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailWidthFromHeight(int a1)
{
  return MulDiv(a1, 19, 13);
}
