/*
 * XREFs of ?QueryInterface@CPublishedMessage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180469DD0
 * Callers:
 *     ?QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122BE0 (-QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122BF0 (-QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122C00 (-QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(CPublishedMessage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedMessage::QueryInterface'::`2'::qit, a2, a3);
}
