/*
 * XREFs of ?QueryInterface@CResultsMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180391CE0
 * Callers:
 *     ?QueryInterface@CResultsMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129950 (-QueryInterface@CResultsMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CResultsMenuCB::QueryInterface(CResultsMenuCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CResultsMenuCB::QueryInterface'::`2'::qit, a2, a3);
}
