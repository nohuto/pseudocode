/*
 * XREFs of ?QueryInterface@CAutoplayHandlerList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180317140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandlerList::QueryInterface(CAutoplayHandlerList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805830F0, a2, a3);
}
