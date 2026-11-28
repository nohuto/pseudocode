/*
 * XREFs of ?QueryInterface@CFallbackPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A14F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFallbackPropStore::QueryInterface(CFallbackPropStore *this, const struct _GUID *a2, void **a3)
{
  return QISearch(
           this,
           &`CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
