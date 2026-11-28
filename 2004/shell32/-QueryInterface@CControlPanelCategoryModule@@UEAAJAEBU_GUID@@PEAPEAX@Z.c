/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010D710
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C350 (-QueryInterface@CControlPanelCategoryModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C360 (-QueryInterface@CControlPanelCategoryModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C370 (-QueryInterface@CControlPanelCategoryModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CControlPanelCategoryModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  return CFrameModule::QueryInterface(this, riid, ppv);
}
