/*
 * XREFs of ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB230
 * Callers:
 *     ?QueryInterface@CStreamWithLayoutType@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CC80 (-QueryInterface@CStreamWithLayoutType@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
