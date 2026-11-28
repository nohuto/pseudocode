/*
 * XREFs of ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180409270
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801350E0 (-QueryInterface@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180408CFC (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SAJAEBUSELECTION_DEVIRTUALIZATIO.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CPreviewThumbnailDevirtualizeSelectionWorkItem::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180595FD0, riid, ppv);
  return result;
}
