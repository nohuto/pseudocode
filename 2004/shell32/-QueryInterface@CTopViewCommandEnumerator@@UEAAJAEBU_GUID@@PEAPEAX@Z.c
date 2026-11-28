/*
 * XREFs of ?QueryInterface@CTopViewCommandEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BB650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewCommandEnumerator::QueryInterface(
        CTopViewCommandEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit, a2, a3);
}
