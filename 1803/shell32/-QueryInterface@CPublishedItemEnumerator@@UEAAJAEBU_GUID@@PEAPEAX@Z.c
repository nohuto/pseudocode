/*
 * XREFs of ?QueryInterface@CPublishedItemEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AD330
 * Callers:
 *     ?QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F16F0 (-QueryInterface@CPublishedItemEnumerator@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItemEnumerator::QueryInterface(
        CPublishedItemEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CPublishedItemEnumerator::QueryInterface'::`2'::qit, a2, a3);
}
