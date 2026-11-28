/*
 * XREFs of ?QueryInterface@CColumnList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180472DB0
 * Callers:
 *     ?QueryInterface@CColumnList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EB80 (-QueryInterface@CColumnList@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CColumnList::QueryInterface(CColumnList *this, const _GUID *riid, void **ppv)
{
  return QISearch(this, `CColumnList::QueryInterface'::`2'::qit, riid, ppv);
}
