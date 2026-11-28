/*
 * XREFs of WluiiWaitForServer @ 0x14001EC00
 * Callers:
 *     WluiDisplayLocked @ 0x1400045CC (WluiDisplayLocked.c)
 *     WluiReportResult @ 0x14000E918 (WluiReportResult.c)
 *     WluiInformLogonUI @ 0x14001E750 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14001E7FC (WluiReleaseContext.c)
 *     WluiFinishOperation @ 0x1400259B4 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140025A58 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiRequestCredentials @ 0x140025FE0 (WluiRequestCredentials.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400260F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x140031004 (WluiWaitForLockScreenDismiss.c)
 *     WluiGetShutdownResolverInfo @ 0x1400315A4 (WluiGetShutdownResolverInfo.c)
 *     WluiDisplayWelcome @ 0x140031AC4 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140031F90 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140091FD4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400920CC (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400921C8 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x1400922DC (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14009235C (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x14009248C (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x140092570 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x140092674 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x14009273C (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x1400928BC (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x140092964 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x140092B94 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x140092C98 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x140092D70 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14001B840 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x14002575C (WluiiShutdownImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400C1554 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    WluiiShutdownImpl(1LL);
  }
  v2 = ServerReadyEvent;
  if ( !ServerReadyEvent )
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)WluiiStartupImpl(0, hObject, &v3) )
        goto LABEL_14;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1u, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_14:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400C1554 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
