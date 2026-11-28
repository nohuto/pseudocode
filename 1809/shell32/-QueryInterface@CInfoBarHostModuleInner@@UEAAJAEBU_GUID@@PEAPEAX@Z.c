/*
 * XREFs of ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180066900
 * Callers:
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E40 (-QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E50 (-QueryInterface@CInfoBarHostModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E60 (-QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E70 (-QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E80 (-QueryInterface@CInfoBarHostModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CInfoBarHostModuleInner::QueryInterface(CInfoBarHostModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180560170, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
