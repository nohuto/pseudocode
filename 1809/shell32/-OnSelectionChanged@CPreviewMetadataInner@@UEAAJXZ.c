/*
 * XREFs of ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1803E8860
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800066FC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectionChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 29) = -1;
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 232));
  return 0LL;
}
