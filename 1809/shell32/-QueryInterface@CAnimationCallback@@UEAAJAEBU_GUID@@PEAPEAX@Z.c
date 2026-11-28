/*
 * XREFs of ?QueryInterface@CAnimationCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F18D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAnimationCallback::QueryInterface(CAnimationCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(
           this,
           &`CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
