/*
 * XREFs of ?QueryInterface@CTopViewSubCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028BFE0
 * Callers:
 *     ?QueryInterface@CTopViewSubCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CE10 (-QueryInterface@CTopViewSubCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewSubCommand::QueryInterface(CTopViewSubCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CTopViewSubCommand::QueryInterface'::`2'::qit, a2, a3);
}
