/*
 * XREFs of WluiiWaitForServer @ 0x14001F580
 * Callers:
 *     WluiDisplayLocked @ 0x140008948 (WluiDisplayLocked.c)
 *     WluiReleaseContext @ 0x14001F284 (WluiReleaseContext.c)
 *     WluiDisplayStatus @ 0x14001F350 (WluiDisplayStatus.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     WluiRequestCredentials @ 0x1400223FC (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x1400224E0 (WluiReportResult.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400225D8 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x140026E3C (WluiDisplayWelcome.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140028290 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     WluiGetShutdownResolverInfo @ 0x14002A37C (WluiGetShutdownResolverInfo.c)
 *     WluiFinishOperation @ 0x14002BC78 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14002BD18 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14002EE18 (WluiNotifyUserIsLoggedOn.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140072EE8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x140072FDC (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400730D4 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14007319C (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x140073218 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x140073308 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400733E4 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x1400734E0 (WluiDisplaySecurityOptions.c)
 *     WluiPromptForCredentials @ 0x140073638 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x140073864 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x140073954 (WluiSecureDisplayLocked.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14000C050 (WluiiStartupImpl.c)
 *     WluiiShutdownImpl @ 0x14002BB14 (WluiiShutdownImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_140099B38 && SessionId != RtlGetCurrentServiceSessionId() )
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
        goto LABEL_11;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1u, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_11:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_140099B38 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
