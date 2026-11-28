/*
 * XREFs of ?QueryInterface@COpenCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001D790
 * Callers:
 *     ?QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E1B0 (-QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E1C0 (-QueryInterface@COpenCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenCommand::QueryInterface(COpenCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`COpenCommand::QueryInterface'::`2'::qit, a2, a3);
}
