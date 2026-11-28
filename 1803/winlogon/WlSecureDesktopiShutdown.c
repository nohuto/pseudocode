/*
 * XREFs of WlSecureDesktopiShutdown @ 0x14005C6F4
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x14005C860 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppRpcServerUninit @ 0x14005DBD8 (WlSecureDesktoppRpcServerUninit.c)
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 v1; // rcx
  RPC_STATUS v2; // eax
  unsigned int v3; // ebx

  if ( !SecureDesktopServerIsStarted )
    return 0LL;
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    WlSecureDesktoppAbortAndFreeRequest(v1, 1115LL);
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
  v2 = WlSecureDesktoppRpcServerUninit();
  v3 = I_RpcMapWin32Status(v2);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  memset_0(&SecureDesktopRequestLock, 0, sizeof(SecureDesktopRequestLock));
  return v3;
}
