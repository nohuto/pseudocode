/*
 * XREFs of ?QueryInterface@CPrivateIconSparseCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPrivateIconSparseCallback::QueryInterface(
        CPrivateIconSparseCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805825B0, a2, a3);
}
