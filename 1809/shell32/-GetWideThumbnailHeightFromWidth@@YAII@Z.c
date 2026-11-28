/*
 * XREFs of ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x180264D78
 * Callers:
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180266510 (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 *     ?_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18032F930 (-_DoExtract@CHomeGroupUserImage@@AEAAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18045BE60 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F66C4 (-AdjustWideThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailHeightFromWidth(int a1)
{
  return MulDiv(a1, 13, 19);
}
