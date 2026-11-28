/*
 * XREFs of ?Stop@Timer@@QEAA_KXZ @ 0x140017494
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003C350 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Timer::Stop(Timer *this)
{
  __int64 *v1; // rbx
  __int64 v3; // rdx

  v1 = (__int64 *)((char *)this + 8);
  v3 = *((_QWORD *)this + 1);
  if ( !v3 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)this + 1);
    v3 = *v1;
  }
  return (v3 - *(_QWORD *)this) / 0x2710uLL;
}
