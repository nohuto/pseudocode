/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140019908
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140018ED8 (-LogoffCleanup@CUser@@QEAAXXZ.c)
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14001C340 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055340 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A8B0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WaitForAndDeleteTimer @ 0x14002B900 (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 272);
  if ( *v2 )
    WaitForAndDeleteTimer(v2);
  if ( *((_QWORD *)this + 35) )
    WaitForAndDeleteTimer((char *)this + 280);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
}
