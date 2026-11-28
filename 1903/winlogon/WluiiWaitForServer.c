/*
 * XREFs of WluiiWaitForServer @ 0x14001F9F0
 * Callers:
 *     WluiDisplayLocked @ 0x1400026CC (WluiDisplayLocked.c)
 *     WluiReportResult @ 0x14000F708 (WluiReportResult.c)
 *     WluiInformLogonUI @ 0x14001F540 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14001F5EC (WluiReleaseContext.c)
 *     WluiFinishOperation @ 0x140026704 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x1400267A8 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiRequestCredentials @ 0x140026D30 (WluiRequestCredentials.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140026E40 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400314A4 (WluiWaitForLockScreenDismiss.c)
 *     WluiGetShutdownResolverInfo @ 0x140031A44 (WluiGetShutdownResolverInfo.c)
 *     WluiDisplayWelcome @ 0x140031EE0 (WluiDisplayWelcome.c)
 *     WluiNotifyUserIsLoggedOn @ 0x1400323B0 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400897F4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400898EC (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400899E8 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x140089AFC (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x140089B7C (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x140089CAC (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x140089D90 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x140089E94 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x140089F5C (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x14008A0DC (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x14008A184 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x14008A3B4 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14008A4B8 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x14008A590 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14001C630 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x1400264AC (WluiiShutdownImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400B7554 && SessionId != RtlGetCurrentServiceSessionId() )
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
    dword_1400B7554 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
