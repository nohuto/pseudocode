/*
 * XREFs of ?QueryInterface@CRegistryChangeListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B7CD0
 * Callers:
 *     ?QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010EBA0 (-QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryChangeListener::QueryInterface(
        CRegistryChangeListener *this,
        const _GUID *riid,
        void **ppv)
{
  return QISearch(this, `CRegistryChangeListener::QueryInterface'::`2'::qit, riid, ppv);
}
