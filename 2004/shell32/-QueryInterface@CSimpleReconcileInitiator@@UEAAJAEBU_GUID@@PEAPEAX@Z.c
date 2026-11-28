/*
 * XREFs of ?QueryInterface@CSimpleReconcileInitiator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051E4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleReconcileInitiator::QueryInterface(
        CSimpleReconcileInitiator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805AF530, a2, a3);
}
