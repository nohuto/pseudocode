/*
 * XREFs of ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034F400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultipleValues::QueryInterface(CMultipleValues *this, const _GUID *riid, void **ppv)
{
  return QISearch(this, `CMultipleValues::QueryInterface'::`2'::qit, riid, ppv);
}
