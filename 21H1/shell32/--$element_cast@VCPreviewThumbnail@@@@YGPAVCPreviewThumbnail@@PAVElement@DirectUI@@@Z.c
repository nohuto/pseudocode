/*
 * XREFs of ??$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z @ 0x698B48B4
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4530 (-LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCPreviewThumbnail@@@@YGHPAVElement@DirectUI@@@Z @ 0x698B48D0 (--$IsSubclassOf@VCPreviewThumbnail@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CPreviewThumbnail>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CPreviewThumbnail>() )
    return this;
  return (void *)v2;
}
