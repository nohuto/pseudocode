/*
 * XREFs of ?QueryInterface@CEndpointMonitor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804076E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEndpointMonitor::QueryInterface(CEndpointMonitor *this, const _GUID *iid, void **ppv)
{
  return QISearch(this, qit_0, iid, ppv);
}
