/*
 * XREFs of ?QueryInterface@CCommonParentUndoUnit@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A6880
 * Callers:
 *     ?QueryInterface@CCommonParentUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FD10 (-QueryInterface@CCommonParentUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FD20 (-QueryInterface@CCommonParentUndoUnit@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonParentUndoUnit@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FD30 (-QueryInterface@CCommonParentUndoUnit@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonParentUndoUnit::QueryInterface(
        CCommonParentUndoUnit *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, a2, a3);
}
