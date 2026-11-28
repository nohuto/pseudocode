/*
 * XREFs of ?QueryInterface@CExtractIconBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025F2A0
 * Callers:
 *     ?QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125CD0 (-QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconBase::QueryInterface(CExtractIconBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, a2, a3);
}
