/*
 * XREFs of ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800DAF44
 * Callers:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800B26D0 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18037CB60 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x18037E1D8 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800DAEFC (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::_ClearPreviewPane(CPreviewMetadataInner *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_DWORD *)this + 83) )
  {
    v1 = -2147467259;
    *((_DWORD *)this + 74) = 1;
  }
  else
  {
    CPreviewMetadataInner::_ResetPreviewPane(this);
  }
  return v1;
}
