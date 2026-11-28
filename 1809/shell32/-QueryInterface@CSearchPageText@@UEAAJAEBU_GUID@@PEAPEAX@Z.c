/*
 * XREFs of ?QueryInterface@CSearchPageText@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F18F0
 * Callers:
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127BE0 (-QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127BF0 (-QueryInterface@CSearchPageText@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127C00 (-QueryInterface@CSearchPageText@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchPageText::QueryInterface(CSearchPageText *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805A9550, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
