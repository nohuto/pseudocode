/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x180017F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180017F20 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::LayoutInitialized(CPreviewThumbnail *this)
{
  CPreviewThumbnail::_UpdateLayoutPos((CPreviewThumbnail *)((char *)this - 232));
  return 0LL;
}
