/*
 * XREFs of ?QueryInterface@CAggregateMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FD3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAggregateMultipleValues::QueryInterface(
        CAggregateMultipleValues *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CAggregateMultipleValues::QueryInterface'::`2'::qit, a2, a3);
}
