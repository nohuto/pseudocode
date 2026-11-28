/*
 * XREFs of SHActivateContext @ 0x1800CACD0
 * Callers:
 *     SHFusionCreateWindow @ 0x18001E7E8 (SHFusionCreateWindow.c)
 *     SHFusionLoadLibrary @ 0x1800CAB2C (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     SHFusionDialogBoxParam @ 0x1800EF448 (SHFusionDialogBoxParam.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180104104 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180108794 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     LinkWindow_RegisterClass @ 0x18010B9F0 (LinkWindow_RegisterClass.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010D5D0 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802AB328 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18030DB70 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18033F4E0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803D694C (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180416DD0 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A0EA4 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804F290C (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804F29FC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180537DC4 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x180559C1C (SHFusionCreateDialogParam.c)
 *     CreatePropertySheetPageW @ 0x180559E20 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x18055A03C (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x18055A788 (SHFusionTaskDialogIndirect.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1800CAD44 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !qword_1806D73A0 )
    return 1;
  if ( qword_1806D73A0 != (HMODULE)-1LL )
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
