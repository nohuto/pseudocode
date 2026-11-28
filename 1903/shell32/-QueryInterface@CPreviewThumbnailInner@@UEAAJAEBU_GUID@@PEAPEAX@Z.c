/*
 * XREFs of ?QueryInterface@CPreviewThumbnailInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180029C50
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801223C0 (-QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801223D0 (-QueryInterface@CPreviewThumbnailInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801223E0 (-QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801223F0 (-QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122400 (-QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122410 (-QueryInterface@CPreviewThumbnailInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailInner::QueryInterface(CPreviewThumbnailInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180572290, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
