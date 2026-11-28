/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802878C0
 * Callers:
 *     ?QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0D70 (-QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0D80 (-QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F0D90 (-QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRTFPreviewHandler::QueryInterface(CRTFPreviewHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180506680, a2, a3);
}
