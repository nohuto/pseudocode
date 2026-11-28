/*
 * XREFs of ?QueryInterface@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803818D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  return QISearch(
           a1,
           (LPCQITAB)&`CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
