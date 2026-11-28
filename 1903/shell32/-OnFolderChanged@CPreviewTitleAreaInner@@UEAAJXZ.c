/*
 * XREFs of ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1803EBAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewTitleAreaInner::OnFolderChanged(IUnknown **this)
{
  return CPreviewTitleAreaInner::_RefreshMetadata(this - 29);
}
