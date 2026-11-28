/*
 * XREFs of ?QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180394910
 * Callers:
 *     ?QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5F40 (-QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5F50 (-QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocArray::QueryInterface(CAssocArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocArray::QueryInterface'::`2'::qit, a2, a3);
}
