/*
 * XREFs of QueryCancelAutoPlayMsg @ 0x18021A33C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803EB920 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x18043D9AC (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x18003A9E0 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_1806DA848 )
  {
    dword_1806DA848 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_1806DA848, 1u, 0LL);
  }
  return dword_1806DA848;
}
