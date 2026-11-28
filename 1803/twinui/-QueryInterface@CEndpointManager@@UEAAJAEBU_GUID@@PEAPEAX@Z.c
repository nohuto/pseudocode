/*
 * XREFs of ?QueryInterface@CEndpointManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A1180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEndpointManager::QueryInterface(CEndpointManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180443170, a2, a3);
}
