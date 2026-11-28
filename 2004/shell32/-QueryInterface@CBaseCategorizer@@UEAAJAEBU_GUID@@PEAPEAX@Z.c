/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180241360
 * Callers:
 *     ?QueryInterface@CBaseCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DD70 (-QueryInterface@CBaseCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBaseCategorizer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012DD80 (-QueryInterface@CBaseCategorizer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseCategorizer::QueryInterface(CBaseCategorizer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseCategorizer::QueryInterface'::`2'::qit, a2, a3);
}
