/*
 * XREFs of WlSecureDesktopiShutdown @ 0x14002EC00
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020C20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x14002ECBC (WlSecureDesktoppRpcServerUninit.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x14008B2A4 (WlSecureDesktoppAbortAndFreeRequest.c)
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 v0; // rcx
  RPC_STATUS v1; // eax
  unsigned int v2; // ebx

  if ( !SecureDesktopServerIsStarted )
    return 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    WlSecureDesktoppAbortAndFreeRequest(v0, 1115LL);
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
  v1 = WlSecureDesktoppRpcServerUninit();
  v2 = I_RpcMapWin32Status(v1);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  memset_0(&SecureDesktopRequestLock, 0, sizeof(SecureDesktopRequestLock));
  return v2;
}
