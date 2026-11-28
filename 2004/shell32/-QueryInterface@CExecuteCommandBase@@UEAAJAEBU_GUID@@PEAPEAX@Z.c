/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BBB70
 * Callers:
 *     ?QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012BFF0 (-QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C000 (-QueryInterface@CExecuteCommandBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C010 (-QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteCommandBase::QueryInterface(CExecuteCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
