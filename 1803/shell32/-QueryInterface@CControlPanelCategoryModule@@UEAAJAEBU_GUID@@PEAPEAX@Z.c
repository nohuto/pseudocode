/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB2E0
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECFE0 (-QueryInterface@CControlPanelCategoryModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ECFF0 (-QueryInterface@CControlPanelCategoryModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED000 (-QueryInterface@CControlPanelCategoryModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CControlPanelCategoryModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  return CFrameModule::QueryInterface(this, riid, ppv);
}
