/*
 * XREFs of ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1803EA4DC
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180014B2C (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E7870 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803E94C4 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000C028 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805349C8 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x180534A38 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall CPreviewMetadataInner::_SetItemsShowingMode(unsigned int *a1, unsigned int a2)
{
  struct DirectUI::Element *result; // rax

  result = (struct DirectUI::Element *)a1[66];
  a1[66] = a2;
  if ( a2 != (_DWORD)result && (a2 == 2 || (_DWORD)result == 2) )
  {
    result = _FindAncestorElement((struct DirectUI::Element *)a1, CPreviewBackground::Class);
    if ( result )
    {
      result = _FindDescendentElement(result, CPreviewThumbnailInner::Class);
      if ( result )
        return (struct DirectUI::Element *)CPreviewThumbnailInner::_UpdateItems(result, 0, 0);
    }
  }
  return result;
}
