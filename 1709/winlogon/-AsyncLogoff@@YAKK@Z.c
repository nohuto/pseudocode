/*
 * XREFs of ?AsyncLogoff@@YAKK@Z @ 0x1400299F0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140029720 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140051610 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400519C0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140052448 (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400526A4 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400568F0 (-WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncLogoffCb@@YAXPEAXE@Z @ 0x140056BB0 (-AsyncLogoffCb@@YAXPEAXE@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400590F0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14006491C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400679D8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140024AD4 (-IsPPIEdition@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall AsyncLogoff(PVOID Context)
{
  unsigned int v1; // edi
  DWORD LastError; // ebx
  int v3; // eax
  unsigned int v4; // edi
  CSession *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9

  v1 = (unsigned int)Context;
  LastError = 0;
  if ( (unsigned int)CMachine::IsPPIEdition((DWORD *)qword_140099CA8) )
    v1 |= 0x14u;
  if ( !dword_140099AB0 || (v1 & 4) != 0 )
  {
    if ( g_pThreadPool )
    {
      if ( TrySubmitThreadpoolCallback((PTP_SIMPLE_CALLBACK)ShutdownWindowsWorkerThread, (PVOID)v1, &g_TpEnvironment) )
        return LastError;
      LastError = GetLastError();
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v6 = 37LL;
      v7 = LastError;
    }
    else
    {
      v3 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)ShutdownWindowsWorkerThread, (PVOID)v1, 0LL);
      v4 = v3;
      if ( v3 >= 0 )
        return LastError;
      LastError = RtlNtStatusToDosError(v3);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return LastError;
      }
      v6 = 36LL;
      v7 = v4;
    }
    WPP_SF_D(*((_QWORD *)v5 + 2), v6, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v7);
    return LastError;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
  }
  return 1271;
}
