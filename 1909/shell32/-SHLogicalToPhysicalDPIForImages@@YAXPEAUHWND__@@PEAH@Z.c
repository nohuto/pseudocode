/*
 * XREFs of ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x18006F710
 * Callers:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18000C160 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x18001EA0C (-IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006336C (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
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
