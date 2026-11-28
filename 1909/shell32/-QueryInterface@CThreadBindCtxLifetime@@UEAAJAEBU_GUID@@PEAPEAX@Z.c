/*
 * XREFs of ?QueryInterface@CThreadBindCtxLifetime@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180207940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThreadBindCtxLifetime::QueryInterface(
        CThreadBindCtxLifetime *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18056E6B0, a2, a3);
}
