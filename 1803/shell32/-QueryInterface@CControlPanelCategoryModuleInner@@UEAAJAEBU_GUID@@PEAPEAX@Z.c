/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B7850
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5AE0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5AF0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5B00 (-QueryInterface@CControlPanelCategoryModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5B10 (-QueryInterface@CControlPanelCategoryModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelCategoryModuleInner::QueryInterface(
        CControlPanelCategoryModuleInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804EA7B8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
