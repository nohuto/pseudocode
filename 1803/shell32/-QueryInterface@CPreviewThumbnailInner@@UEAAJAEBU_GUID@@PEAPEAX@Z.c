/*
 * XREFs of ?QueryInterface@CPreviewThumbnailInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E5A0
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F58D0 (-QueryInterface@CPreviewThumbnailInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F58E0 (-QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F58F0 (-QueryInterface@CPreviewThumbnailInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5900 (-QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5910 (-QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5920 (-QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailInner::QueryInterface(CPreviewThumbnailInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E9550, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
