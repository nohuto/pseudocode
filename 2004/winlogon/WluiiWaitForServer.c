/*
 * XREFs of WluiiWaitForServer @ 0x14001CB40
 * Callers:
 *     WluiDisplayLocked @ 0x140002708 (WluiDisplayLocked.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140009960 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiInformLogonUI @ 0x14001C710 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14001C7D0 (WluiReleaseContext.c)
 *     WluiDisplayStatus @ 0x14001C8D0 (WluiDisplayStatus.c)
 *     WluiRequestCredentials @ 0x14001CDB4 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14001CED0 (WluiReportResult.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001CFE0 (WluiWaitForLockScreenDismiss.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14001DA84 (WluiNotifyUserIsLoggedOn.c)
 *     WluiGetShutdownResolverInfo @ 0x14001DAFC (WluiGetShutdownResolverInfo.c)
 *     WluiFinishOperation @ 0x14001DBC8 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14001DC80 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiDisplayWelcome @ 0x14001DD40 (WluiDisplayWelcome.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140094E18 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x140094F28 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x14009503C (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x140095124 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x1400951C0 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x140095300 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400953FC (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x140095518 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400955F8 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x140095788 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x140095848 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x140095A94 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x140095BC0 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x140095CB0 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x14001D1A8 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x140027730 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400C7690 && SessionId != RtlGetCurrentServiceSessionId() )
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
      if ( Binding || !(unsigned int)WluiiStartupImpl(0LL, phNewToken, &v3) )
        goto LABEL_14;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1LL, phNewToken, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_14:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400C7690 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
