/*
 * XREFs of ?QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804036A0
 * Callers:
 *     ?QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C1B0 (-QueryInterface@CAssocArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C1C0 (-QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocArray::QueryInterface(CAssocArray *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocArray::QueryInterface'::`2'::qit, a2, a3);
}
