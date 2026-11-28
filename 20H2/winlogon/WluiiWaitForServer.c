/*
 * XREFs of WluiiWaitForServer @ 0x1400140A0
 * Callers:
 *     WluiDisplayLocked @ 0x1400019E8 (WluiDisplayLocked.c)
 *     WluiInformLogonUI @ 0x140013C78 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140013D38 (WluiReleaseContext.c)
 *     WluiDisplayStatus @ 0x140013E30 (WluiDisplayStatus.c)
 *     WluiRequestCredentials @ 0x140014330 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14001444C (WluiReportResult.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001455C (WluiWaitForLockScreenDismiss.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140015004 (WluiNotifyUserIsLoggedOn.c)
 *     WluiGetShutdownResolverInfo @ 0x14001507C (WluiGetShutdownResolverInfo.c)
 *     WluiFinishOperation @ 0x140015148 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140015200 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiDisplayWelcome @ 0x1400152C0 (WluiDisplayWelcome.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140029DC0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400947F8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x140094908 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x140094A1C (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x140094B04 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x140094BA0 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x140094CE0 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x140094DDC (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x140094EF8 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x140094FD8 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x140095168 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x140095228 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x140095474 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x1400955A0 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x140095690 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140014724 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x14001EC70 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400C76A0 && SessionId != RtlGetCurrentServiceSessionId() )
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
      if ( Binding || !(unsigned int)WluiiStartupImpl(0LL, hObject, &v3) )
        goto LABEL_14;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1LL, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_14:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400C76A0 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
