/*
 * XREFs of ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006DD0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054A00 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A8B0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x1400660A0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001A044 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A8C0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14006534C (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePolling(CUser *this, char a2)
{
  RTL_SRWLOCK *v2; // rdi

  v2 = (RTL_SRWLOCK *)((char *)this + 456);
  AcquireSRWLockExclusive((PSRWLOCK)this + 57);
  if ( !a2 && *((_DWORD *)this + 139) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 117) == 2 )
  {
    *((_DWORD *)this + 117) = 1;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 63);
    AcquireSRWLockExclusive(v2);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
