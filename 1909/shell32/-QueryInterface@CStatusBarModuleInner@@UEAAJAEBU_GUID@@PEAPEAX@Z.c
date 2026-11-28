/*
 * XREFs of ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F8C0
 * Callers:
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121C00 (-QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121C10 (-QueryInterface@CStatusBarModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121C20 (-QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121C30 (-QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180121C40 (-QueryInterface@CStatusBarModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CStatusBarModuleInner::QueryInterface(CStatusBarModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18056C850, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
