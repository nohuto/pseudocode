/*
 * XREFs of ?QueryInterface@CBooleanCheckMarkControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BE8F0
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
  return QISearch(this, &stru_1805827D0, a2, a3);
}
