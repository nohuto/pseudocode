/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x18000E414
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18000E570 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x18037BE8C (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x18037BF20 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x18000E29C (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  int SelectedCount; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  SelectedCount = CPreviewMetadataInner::_GetSelectedCount(this, &v4);
  v2 = 0;
  if ( SelectedCount >= 0 )
    return v4 != 0;
  return v2;
}
