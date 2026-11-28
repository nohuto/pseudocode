/*
 * XREFs of ?QueryInterface@CProviderDelay@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F2B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProviderDelay::QueryInterface(CProviderDelay *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CProviderDelay::QueryInterface'::`2'::qit, a2, a3);
}
