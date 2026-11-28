/*
 * XREFs of ?QueryInterface@CCommandModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0F00
 * Callers:
 *     ?QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EFE0 (-QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011EFF0 (-QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F000 (-QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F010 (-QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandModuleInner::QueryInterface(CCommandModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180572160, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
