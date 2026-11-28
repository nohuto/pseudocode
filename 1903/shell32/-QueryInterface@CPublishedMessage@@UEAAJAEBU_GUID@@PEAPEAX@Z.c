/*
 * XREFs of ?QueryInterface@CPublishedMessage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046A400
 * Callers:
 *     ?QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123720 (-QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123730 (-QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123740 (-QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(CPublishedMessage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedMessage::QueryInterface'::`2'::qit, a2, a3);
}
