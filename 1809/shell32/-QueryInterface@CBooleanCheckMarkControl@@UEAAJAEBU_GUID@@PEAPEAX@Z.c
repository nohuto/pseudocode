/*
 * XREFs of ?QueryInterface@CBooleanCheckMarkControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B8FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBooleanCheckMarkControl::QueryInterface(
        CBooleanCheckMarkControl *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18057FD20, a2, a3);
}
