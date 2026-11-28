/*
 * XREFs of ?ToResetTimeout@@YAKXZ @ 0x14000F4E4
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002FA0 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003CC0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D3D0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000EAB4 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000F01C (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14000F440 (-ToUninitialize@@YAKXZ.c)
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FAB0 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A70 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FAE0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14005BCCC (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14005C6F0 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140063710 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140065A00 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140069828 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CD60 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14007116C (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140071ED0 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     TopCallback @ 0x140074E40 (TopCallback.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14007B718 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14007BB38 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14007CFDC (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 ToResetTimeout(void)
{
  DWORD v0; // ebx
  CMachine *v1; // rcx
  DWORD LastError; // eax

  v0 = 0;
  RtlEnterCriticalSection(&stru_1400B7B10);
  if ( !phNewTimer )
    goto LABEL_15;
  dword_1400B49C0 = -1;
  xmmword_1400B73E8 = 0uLL;
  qword_1400B73F8 = 0LL;
  if ( DeleteTimerQueueTimer(0LL, phNewTimer, 0LL) )
  {
    v1 = WPP_GLOBAL_Control;
LABEL_4:
    if ( v1 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v1 + 7) & 0x400) != 0 && *((_BYTE *)v1 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v1 + 2), 18LL, &WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids);
    phNewTimer = 0LL;
    goto LABEL_15;
  }
  LastError = GetLastError();
  v0 = LastError;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, LastError);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v0 == 997 )
    goto LABEL_4;
LABEL_15:
  RtlLeaveCriticalSection(&stru_1400B7B10);
  return v0;
}
