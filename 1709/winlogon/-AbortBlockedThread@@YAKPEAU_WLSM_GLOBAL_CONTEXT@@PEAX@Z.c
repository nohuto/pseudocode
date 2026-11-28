/*
 * XREFs of ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000D408
 * Callers:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140008CF8 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140008E20 (-WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D160 (-WLGeneric_Logon_ReportSuccessResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D1A0 (-WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D1F0 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D240 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D290 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D2E0 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D340 (-WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D3C0 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400560F0 (-WLGeneric_Unlock_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005B230 (-WLGeneric_Logon_ReportFailedResult_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005B2E0 (-WLGeneric_Logon_ReportLastLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005B3A0 (-WLGeneric_Logon_ReportLastLogon_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005B460 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140060210 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002B3E4 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiAbort @ 0x14002BDDC (WluiAbort.c)
 *     WPP_SF_q @ 0x140053584 (WPP_SF_q.c)
 */

DWORD __fastcall AbortBlockedThread(struct _WLSM_GLOBAL_CONTEXT *a1, HANDLE hHandle)
{
  DWORD result; // eax

  result = WaitForSingleObject(hHandle, 0x64u);
  if ( result == 258 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 60LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, hHandle);
    }
    do
    {
      if ( !a1 || !(unsigned int)IsNoLogonUIMode(a1) )
        WluiAbort();
      result = WaitForSingleObject(hHandle, 0x1F4u);
    }
    while ( result == 258 );
  }
  return result;
}
