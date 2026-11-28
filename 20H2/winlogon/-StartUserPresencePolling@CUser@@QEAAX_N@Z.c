/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003CBC8
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140002DB0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005600 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006A810 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006AD50 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074140 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x140006E50 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000AF44 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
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
