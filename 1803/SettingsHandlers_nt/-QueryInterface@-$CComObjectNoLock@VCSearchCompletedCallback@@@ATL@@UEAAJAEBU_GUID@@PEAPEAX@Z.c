/*
 * XREFs of ?QueryInterface@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall ATL::CComObjectNoLock<CSearchCompletedCallback>::QueryInterface(
        CSearchCompletedCallback *a1,
        const struct _GUID *a2,
        void **a3)
{
  return CSearchCompletedCallback::_InternalQueryInterface(a1, a2, a3);
}
