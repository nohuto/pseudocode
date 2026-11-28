/*
 * XREFs of WlSecureDesktopiStartup @ 0x14005C7B8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WlSecureDesktoppAllocateTimeoutTimer @ 0x14005C8AC (WlSecureDesktoppAllocateTimeoutTimer.c)
 *     WlSecureDesktoppRpcServerInit @ 0x14005DA48 (WlSecureDesktoppRpcServerInit.c)
 */

__int64 __fastcall WlSecureDesktopiStartup(void *a1)
{
  char v2; // di
  NTSTATUS TimeoutTimer; // ebx
  RPC_STATUS v4; // eax

  v2 = 0;
  TimeoutTimer = RtlInitializeCriticalSection(&SecureDesktopRequestLock);
  if ( TimeoutTimer >= 0 )
  {
    SecureDesktopPendingRequest = 0LL;
    TimeoutTimer = WlSecureDesktoppAllocateTimeoutTimer();
    if ( TimeoutTimer < 0
      || (v2 = 1,
          SecureDesktopLoggedOnUserSid = a1,
          v4 = WlSecureDesktoppRpcServerInit(),
          TimeoutTimer = I_RpcMapWin32Status(v4),
          TimeoutTimer < 0) )
    {
      RtlDeleteCriticalSection(&SecureDesktopRequestLock);
      memset_0(&SecureDesktopRequestLock, 0, sizeof(SecureDesktopRequestLock));
      if ( v2 )
        TpReleaseTimer(Timer);
    }
    else
    {
      SecureDesktopServerIsStarted = 1;
      return 0;
    }
  }
  return (unsigned int)TimeoutTimer;
}
