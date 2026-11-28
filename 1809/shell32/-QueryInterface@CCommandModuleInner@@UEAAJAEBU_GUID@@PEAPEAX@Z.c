/*
 * XREFs of ?QueryInterface@CCommandModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066890
 * Callers:
 *     ?QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128720 (-QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128730 (-QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128740 (-QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128750 (-QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandModuleInner::QueryInterface(CCommandModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &pqit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
