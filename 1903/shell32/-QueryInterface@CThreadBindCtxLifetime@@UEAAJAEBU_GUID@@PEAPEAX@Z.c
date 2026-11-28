/*
 * XREFs of ?QueryInterface@CThreadBindCtxLifetime@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180208360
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
  return QISearch(this, &stru_180560E90, a2, a3);
}
