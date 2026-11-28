/*
 * XREFs of ?QueryInterface@CCommandModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006C110
 * Callers:
 *     ?QueryInterface@CCommandModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1FB0 (-QueryInterface@CCommandModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1FC0 (-QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1FD0 (-QueryInterface@CCommandModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1FE0 (-QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandModuleInner::QueryInterface(CCommandModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E9408, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
