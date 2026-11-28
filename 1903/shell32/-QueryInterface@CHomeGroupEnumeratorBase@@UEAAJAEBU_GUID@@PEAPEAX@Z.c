/*
 * XREFs of ?QueryInterface@CHomeGroupEnumeratorBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803350A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupEnumeratorBase::QueryInterface(
        CHomeGroupEnumeratorBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CHomeGroupEnumeratorBase::QueryInterface'::`2'::qit, a2, a3);
}
