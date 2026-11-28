/*
 * XREFs of WluiiWaitForServer @ 0x14006A420
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x140069B8C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x140069C80 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x140069D78 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14006A5EC (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14006A668 (WluiDelayLocked.c)
 *     WluiDisplayLocked @ 0x14006A758 (WluiDisplayLocked.c)
 *     WluiDisplayMessage @ 0x14006A828 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006A904 (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x14006AA00 (WluiDisplaySecurityOptions.c)
 *     WluiDisplayStatus @ 0x14006AAC0 (WluiDisplayStatus.c)
 *     WluiDisplayWelcome @ 0x14006AD9C (WluiDisplayWelcome.c)
 *     WluiFinishOperation @ 0x14006AE54 (WluiFinishOperation.c)
 *     WluiGetShutdownResolverInfo @ 0x14006AF98 (WluiGetShutdownResolverInfo.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14006B12C (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiNotifyUserIsLoggedOn @ 0x14006B1E8 (WluiNotifyUserIsLoggedOn.c)
 *     WluiPromptForCredentials @ 0x14006B268 (WluiPromptForCredentials.c)
 *     WluiReleaseContext @ 0x14006B494 (WluiReleaseContext.c)
 *     WluiReportResult @ 0x14006B540 (WluiReportResult.c)
 *     WluiRequestCredentials @ 0x14006B654 (WluiRequestCredentials.c)
 *     WluiSecureDelayLocked @ 0x14006B754 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14006B844 (WluiSecureDisplayLocked.c)
 *     WluiWaitForLockScreenDismiss @ 0x14006BA08 (WluiWaitForLockScreenDismiss.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x14006A004 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x14006A0E0 (WluiiStartupImpl.c)
 *     _IsServerRunning @ 0x14006A514 (_IsServerRunning.c)
 */

__int64 WluiiWaitForServer()
{
  unsigned int v0; // ebx
  ULONG SessionId; // esi
  HANDLE v2; // rcx
  RPC_BINDING_HANDLE v3; // rcx
  RPC_STATUS i; // eax
  DWORD v6; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_140091FC8 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( (unsigned int)IsServerRunning() )
      return 1;
    WluiiShutdownImpl(1);
  }
  v2 = ServerReadyEvent;
  if ( ServerReadyEvent )
    goto LABEL_11;
  if ( SessionId )
  {
    LODWORD(v3) = 1;
  }
  else
  {
    v3 = Binding;
    if ( Binding )
    {
LABEL_16:
      for ( i = RpcMgmtIsServerListening(v3); i == 1715; i = RpcMgmtIsServerListening(Binding) )
        Sleep(0x12Cu);
      dword_140091FC8 = 1;
      return 1;
    }
  }
  if ( !(unsigned int)WluiiStartupImpl((int)v3, phNewToken, &v6) )
  {
    v2 = ServerReadyEvent;
LABEL_11:
    if ( SessionId && (!v2 || WaitForSingleObject(v2, 0xEA60u)) )
      goto LABEL_14;
    v3 = Binding;
    goto LABEL_16;
  }
LABEL_14:
  WluiiShutdownImpl(1);
  return v0;
}
