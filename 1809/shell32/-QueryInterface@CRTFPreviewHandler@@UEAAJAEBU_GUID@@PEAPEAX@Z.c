/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E2FD0
 * Callers:
 *     ?QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801273A0 (-QueryInterface@CRTFPreviewHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801273B0 (-QueryInterface@CRTFPreviewHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801273C0 (-QueryInterface@CRTFPreviewHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRTFPreviewHandler::QueryInterface(CRTFPreviewHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18057FF90, a2, a3);
}
