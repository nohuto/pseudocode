/*
 * XREFs of ?QueryInterface@CCategorizableItemOnItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CE450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategorizableItemOnItemStore::QueryInterface(
        CCategorizableItemOnItemStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCategorizableItemOnItemStore::QueryInterface'::`2'::qit, a2, a3);
}
