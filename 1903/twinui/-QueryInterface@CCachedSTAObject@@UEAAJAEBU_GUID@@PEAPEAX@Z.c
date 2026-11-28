/*
 * XREFs of ?QueryInterface@CCachedSTAObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180269D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedSTAObject::QueryInterface(CCachedSTAObject *this, const _GUID *riid, void **ppv)
{
  return QISearch(this, `CCachedSTAObject::QueryInterface'::`2'::qit, riid, ppv);
}
