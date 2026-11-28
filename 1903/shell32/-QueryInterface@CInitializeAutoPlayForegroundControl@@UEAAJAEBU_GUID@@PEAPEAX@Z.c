/*
 * XREFs of ?QueryInterface@CInitializeAutoPlayForegroundControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802716D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CInitializeAutoPlayForegroundControl::QueryInterface(
        CInitializeAutoPlayForegroundControl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805825C0, a2, a3);
}
