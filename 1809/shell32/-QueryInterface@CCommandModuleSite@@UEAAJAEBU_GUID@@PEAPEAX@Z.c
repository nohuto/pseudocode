/*
 * XREFs of ?QueryInterface@CCommandModuleSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C74C0
 * Callers:
 *     ?QueryInterface@CCommandModuleSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128760 (-QueryInterface@CCommandModuleSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128770 (-QueryInterface@CCommandModuleSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandModuleSite::QueryInterface(CCommandModuleSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommandModuleSite::QueryInterface'::`2'::qit, a2, a3);
}
