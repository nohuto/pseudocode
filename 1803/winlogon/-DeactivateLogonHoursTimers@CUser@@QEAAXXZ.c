/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140041C40
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019140 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026240 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140044AC0 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x1400604F0 (WaitForAndDeleteTimer.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 272);
  if ( *v2 )
    WaitForAndDeleteTimer(v2);
  if ( *((_QWORD *)this + 35) )
    WaitForAndDeleteTimer((char *)this + 280);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x63u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
}
