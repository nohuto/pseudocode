/*
 * XREFs of ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180013B00
 * Callers:
 *     ?QueryInterface@CUndoManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CCC0 (-QueryInterface@CUndoManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoManager::QueryInterface(CUndoManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
}
