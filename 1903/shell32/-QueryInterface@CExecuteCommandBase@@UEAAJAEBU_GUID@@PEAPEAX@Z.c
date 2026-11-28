/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019B350
 * Callers:
 *     ?QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801190A0 (-QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801190B0 (-QueryInterface@CExecuteCommandBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801190C0 (-QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteCommandBase::QueryInterface(CExecuteCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
