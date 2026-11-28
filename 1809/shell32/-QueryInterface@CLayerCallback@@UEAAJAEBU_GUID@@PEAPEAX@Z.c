/*
 * XREFs of ?QueryInterface@CLayerCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayerCallback::QueryInterface(CLayerCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CLayerCallback::QueryInterface'::`2'::qit, a2, a3);
}
