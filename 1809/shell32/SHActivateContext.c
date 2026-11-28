/*
 * XREFs of SHActivateContext @ 0x18008A390
 * Callers:
 *     SHFusionCreateWindow @ 0x180015E08 (SHFusionCreateWindow.c)
 *     SHFusionLoadLibrary @ 0x18008A1EC (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x18008A250 (SHFusionCreateWindowEx.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800E4DA0 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1801047E4 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     LinkWindow_RegisterClass @ 0x180108F30 (LinkWindow_RegisterClass.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1801098E0 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18023B08C (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802D6DFC (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180307140 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A42B4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803F38D0 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180479128 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804CA6FC (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804CA7F0 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050C4E4 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x18052DE2C (SHFusionCreateDialogParam.c)
 *     CreatePropertySheetPageW @ 0x18052E028 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x18052E1BC (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x18052E7B0 (SHFusionTaskDialogIndirect.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x18008A400 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !qword_18067A0D8 )
    return 1;
  if ( qword_18067A0D8 != (HMODULE)-1LL )
  {
    SHFusionInitializeFromModuleID();
    v2 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1LL )
    {
LABEL_2:
      *a1 = 0LL;
      return ActivateActCtx(v2, a1);
    }
    return 1;
  }
  return 0;
}
