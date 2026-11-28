/*
 * XREFs of ?QueryInterface@CFSTransferCache@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180443BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransferCache::QueryInterface(CFSTransferCache *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSTransferCache::QueryInterface'::`2'::qit, a2, a3);
}
