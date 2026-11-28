/*
 * XREFs of UnlockReturn @ 0x140063308
 * Callers:
 *     ?WLGeneric_Locked_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400648F0 (-WLGeneric_Locked_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140064D40 (-WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140028798 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A0D4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

void __fastcall UnlockReturn(__int64 a1)
{
  BOOL IsBoundToConsole; // eax

  CleanupUnlock((struct _WLSM_GLOBAL_CONTEXT *)a1);
  WlStateMachineSetSignal(0LL, 0LL);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(a1 + 16));
  CGlobalStore::StopGlobalTraceLoggingActivity(
    *(RTL_SRWLOCK **)a1,
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL),
    4,
    1,
    !IsBoundToConsole,
    0,
    0,
    0,
    0);
}
