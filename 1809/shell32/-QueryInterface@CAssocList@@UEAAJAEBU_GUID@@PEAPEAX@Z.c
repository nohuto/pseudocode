/*
 * XREFs of ?QueryInterface@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800148B0
 * Callers:
 *     ?QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801243B0 (-QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocList::QueryInterface(CAssocList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocList::QueryInterface'::`2'::qit, a2, a3);
}
