/*
 * XREFs of ?QueryInterface@CRegistryChangeListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180085FC0
 * Callers:
 *     ?QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130150 (-QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryChangeListener::QueryInterface(
        CRegistryChangeListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CRegistryChangeListener::QueryInterface'::`2'::qit, a2, a3);
}
