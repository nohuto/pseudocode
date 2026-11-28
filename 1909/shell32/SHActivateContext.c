/*
 * XREFs of SHActivateContext @ 0x1800C1D68
 * Callers:
 *     SHFusionCreateWindow @ 0x18000DA68 (SHFusionCreateWindow.c)
 *     SHFusionLoadLibrary @ 0x1800C1BC4 (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800F7B04 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x1800F95F0 (SHFusionDialogBoxParam.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800FC614 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     LinkWindow_RegisterClass @ 0x1800FF4F0 (LinkWindow_RegisterClass.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800FFD10 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802409FC (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802DC87C (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18030CC00 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A21A4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803F2E20 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x18047A518 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804CB854 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804CB944 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050DD24 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x18052F78C (SHFusionCreateDialogParam.c)
 *     CreatePropertySheetPageW @ 0x18052F988 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x18052FB98 (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x1805302D4 (SHFusionTaskDialogIndirect.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1800C1DD8 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !qword_18067D4D8 )
    return 1;
  if ( qword_18067D4D8 != (HMODULE)-1LL )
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
