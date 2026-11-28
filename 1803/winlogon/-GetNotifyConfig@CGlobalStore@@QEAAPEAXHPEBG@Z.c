/*
 * XREFs of ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013DC0 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013EA8 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018520 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019140 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400194D0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019910 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019C10 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CBF0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026240 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026650 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400283A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A7A0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004AAC0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 */

void *__fastcall CGlobalStore::GetNotifyConfig(CGlobalStore *this, int a2, const unsigned __int16 *a3)
{
  DWORD Configuration; // esi
  void *result; // rax

  Configuration = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( a2 && !*((_QWORD *)this + 16) )
    Configuration = NotifyLoadConfiguration(a3);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  result = (void *)*((_QWORD *)this + 16);
  if ( !result )
  {
    SetLastError(Configuration);
    return (void *)*((_QWORD *)this + 16);
  }
  return result;
}
