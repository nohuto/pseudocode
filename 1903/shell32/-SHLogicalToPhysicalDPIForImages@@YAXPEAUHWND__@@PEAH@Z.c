/*
 * XREFs of ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800C24B4
 * Callers:
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800061F8 (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x180017E80 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180077D44 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C35F4 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPIForImages(HWND a1, int *a2)
{
  int v3; // eax

  SHLogicalToPhysicalDPI(a1, a2, 0LL);
  if ( a2 )
  {
    v3 = *a2;
    if ( *a2 > 256 )
      v3 = 256;
    *a2 = v3;
  }
}
