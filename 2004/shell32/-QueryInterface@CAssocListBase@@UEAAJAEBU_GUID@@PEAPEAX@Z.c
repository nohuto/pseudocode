/*
 * XREFs of ?QueryInterface@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028EB40
 * Callers:
 *     ?QueryInterface@CAssocListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F340 (-QueryInterface@CAssocListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocListBase::QueryInterface(CAssocListBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocListBase::QueryInterface'::`2'::qit, a2, a3);
}
