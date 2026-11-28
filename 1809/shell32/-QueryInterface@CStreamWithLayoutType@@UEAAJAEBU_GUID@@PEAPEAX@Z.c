/*
 * XREFs of ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800906E0
 * Callers:
 *     ?QueryInterface@CStreamWithLayoutType@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126FE0 (-QueryInterface@CStreamWithLayoutType@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStreamWithLayoutType::QueryInterface(
        CStreamWithLayoutType *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CStreamWithLayoutType::QueryInterface'::`2'::qit, a2, a3);
}
