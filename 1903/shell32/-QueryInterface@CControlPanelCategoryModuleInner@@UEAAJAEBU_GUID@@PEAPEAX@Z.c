/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9660
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801225B0 (-QueryInterface@CControlPanelCategoryModuleInner@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801225C0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801225D0 (-QueryInterface@CControlPanelCategoryModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801225E0 (-QueryInterface@CControlPanelCategoryModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelCategoryModuleInner::QueryInterface(
        CControlPanelCategoryModuleInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180572130, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
