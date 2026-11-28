/*
 * XREFs of ?QueryInterface@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046A3E0
 * Callers:
 *     ?QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801236D0 (-QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801236E0 (-QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801236F0 (-QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123700 (-QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123710 (-QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItem::QueryInterface(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedItem::QueryInterface'::`2'::qit, a2, a3);
}
