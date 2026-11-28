/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140038E10
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002E70 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140064050 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140064570 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CA70 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E1A8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14000E5B8 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 */

void __fastcall CUser::StartUserPresencePolling(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 66;
  AcquireSRWLockExclusive(this + 66);
  CUser::StartUserPresencePollingUnderLock((CUser *)this);
  if ( !a2 && HIDWORD(this[78].Ptr) == 1 )
    CUser::StartWinlogonRegistryKeyListener((CUser *)this);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
