/*
 * XREFs of WlSecureDesktopiShutdown @ 0x14002F1B0
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021A10 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x14002F26C (WlSecureDesktoppRpcServerUninit.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140082AC4 (WlSecureDesktoppAbortAndFreeRequest.c)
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
