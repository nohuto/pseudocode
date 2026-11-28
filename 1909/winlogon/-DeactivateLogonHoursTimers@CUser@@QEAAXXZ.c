/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140010E8C
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140010810 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022C70 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C9D0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074EC0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x14008D444 (WaitForAndDeleteTimer.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  if ( *((_QWORD *)this + 34) )
    WaitForAndDeleteTimer();
  if ( *((_QWORD *)this + 35) )
    WaitForAndDeleteTimer();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
  }
}
