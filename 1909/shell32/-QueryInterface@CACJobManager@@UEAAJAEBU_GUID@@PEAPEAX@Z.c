/*
 * XREFs of ?QueryInterface@CACJobManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180472DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACJobManager::QueryInterface(CACJobManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CMCJob::QueryInterface'::`2'::qit, a2, a3);
}
