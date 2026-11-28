/*
 * XREFs of ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18037D360
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18001F188 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnFolderChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 224));
  return 0LL;
}
