/*
 * XREFs of SHActivateContext @ 0x1800A7120
 * Callers:
 *     SHFusionCreateWindow @ 0x180023164 (SHFusionCreateWindow.c)
 *     SHFusionLoadLibrary @ 0x1800A6FAC (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800B7590 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800D0554 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x1800D6FC4 (SHFusionDialogBoxParam.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800D8DA0 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     LinkWindow_RegisterClass @ 0x1800DDD30 (LinkWindow_RegisterClass.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1801F2738 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18027C7A4 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802AA770 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18033E2BC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180386780 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804092A0 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x180457344 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18045742C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180495B48 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x1804B3F84 (SHFusionCreateDialogParam.c)
 *     CreatePropertySheetPageW @ 0x1804B415C (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x1804B434C (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x1804B4A8C (SHFusionTaskDialogIndirect.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1800A7184 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !qword_1805FB0C0 )
    return 1;
  if ( qword_1805FB0C0 != (HMODULE)-1LL )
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
