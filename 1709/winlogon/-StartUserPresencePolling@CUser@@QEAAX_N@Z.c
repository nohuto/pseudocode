/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140031C24
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400551A0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005ABC0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x1400660A0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 * Callees:
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14001A0AC (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A510 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 */

void __fastcall CUser::StartUserPresencePolling(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 57;
  AcquireSRWLockExclusive(this + 57);
  CUser::StartUserPresencePollingUnderLock((CUser *)this);
  if ( !a2 && HIDWORD(this[69].Ptr) == 1 )
    CUser::StartWinlogonRegistryKeyListener((CUser *)this);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
