/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400227A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DA30 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000FA60 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x140018A58 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x140024B00 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CSession *v2; // rcx
  CSession **v3; // rdi
  int v4; // esi
  int v5; // ebx
  int v6; // r8d
  CSession *v7; // rcx
  unsigned int v8; // eax
  unsigned int MachinePolicy; // eax
  DWORD v10; // ebx
  CSession *v11; // rcx
  CSession *v12; // rdi
  unsigned int v13; // eax
  __int64 v14; // rdx
  DWORD LastError; // eax
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-28h]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 165LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = (CSession **)*((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = *((_DWORD *)v3[2] + 80);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_25;
      }
      v14 = 166LL;
    }
    else
    {
      if ( v2 == (CSession *)&WPP_GLOBAL_Control || (*((_DWORD *)v2 + 7) & 0x1000) == 0 || *((_BYTE *)v2 + 25) < 4u )
        goto LABEL_25;
      v14 = 167LL;
    }
    WPP_SF_(*((_QWORD *)v2 + 2), v14, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
LABEL_25:
    v6 = 1;
    v7 = v3[2];
    goto LABEL_5;
  }
  v6 = 0;
  v7 = v3[2];
LABEL_5:
  CSession::PerformDelayedSwitchToApplicationDesktop(v7, v3, v6);
  v8 = WlAccessibilityOnLogon(v3, v5 != 0);
  if ( v8
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v8);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v3[1], L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v3[3], MachinePolicy);
  v10 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v3[3] + 17)) )
    goto LABEL_7;
  LastError = GetLastError();
  v10 = LastError;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
LABEL_7:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v10 )
  {
    if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v11 + 2), 169LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v10);
  }
  else
  {
    v4 = 1;
    if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v11 + 2), 170LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    v12 = *v3;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v12 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v12 + 16));
    if ( !*((_QWORD *)v12 + 16) )
      SetLastError(0);
    v13 = InternalNotifyExecute(*((_QWORD *)v12 + 16), 0xCu, 0LL, 0LL, v17, 0LL);
    if ( v13 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 171LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v13);
      }
    }
  }
  if ( v4 )
    CUser::StopImpersonating(v11);
  result = 13LL;
  if ( qword_14009A5B8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
  return result;
}
