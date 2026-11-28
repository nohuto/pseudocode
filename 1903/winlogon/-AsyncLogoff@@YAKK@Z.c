/*
 * XREFs of ?AsyncLogoff@@YAKK@Z @ 0x14002D210
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002CF30 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E420 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E800 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005F348 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14005F5AC (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400641F0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140066C50 (-WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x140066D60 (-AsyncLogoffCb@@YAXPEAXE@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x14006AA30 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C6E0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140077130 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14007B718 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x14002D374 (-IsPPIEdition@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall AsyncLogoff(PVOID Context)
{
  unsigned int v1; // edi
  DWORD LastError; // ebx
  CMachine *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // edi

  v1 = (unsigned int)Context;
  LastError = 0;
  if ( (unsigned int)CMachine::IsPPIEdition(qword_1400B7DD8) )
    v1 |= 0x14u;
  if ( !dword_1400B73C0 || (v1 & 4) != 0 )
  {
    if ( g_pThreadPool )
    {
      if ( TrySubmitThreadpoolCallback((PTP_SIMPLE_CALLBACK)ShutdownWindowsWorkerThread, (PVOID)v1, &g_TpEnvironment) )
        return LastError;
      LastError = GetLastError();
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v4 = 40LL;
      v5 = LastError;
    }
    else
    {
      v6 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)ShutdownWindowsWorkerThread, (PVOID)v1, 0LL);
      v7 = v6;
      if ( v6 >= 0 )
        return LastError;
      LastError = RtlNtStatusToDosError(v6);
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v4 = 39LL;
      v5 = v7;
    }
    WPP_SF_d(*((_QWORD *)v3 + 2), v4, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v5);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
  }
  return 1271;
}
