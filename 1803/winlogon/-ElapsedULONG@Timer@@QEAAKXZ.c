/*
 * XREFs of ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140017244
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003C350 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Timer::ElapsedULONG(Timer *this)
{
  __int64 v1; // rdx
  unsigned __int128 v3; // rax
  unsigned __int64 v4; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = (unsigned __int64)(v1 - *(_QWORD *)this) * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)this)
       * (unsigned __int128)0x346DC5D63886594BuLL;
  }
  v4 = *((_QWORD *)&v3 + 1) >> 11;
  if ( v4 > 0x7FFFFFFF )
    LODWORD(v4) = 0x7FFFFFFF;
  return (unsigned int)v4;
}
