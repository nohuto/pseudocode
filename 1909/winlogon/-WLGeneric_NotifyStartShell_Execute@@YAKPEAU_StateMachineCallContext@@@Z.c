/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005510
 * Callers:
 *     <none>
 * Callees:
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x1400058F8 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400068B0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000BE64 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DACC (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018380 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 */

unsigned int __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v2; // r14
  unsigned int v3; // edi
  int v4; // r12d
  CSession *v5; // rcx
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int MachinePolicy; // eax
  DWORD v10; // ebx
  CMachine *v11; // rcx
  CMachine *v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // eax
  CMachine *v15; // rcx
  __int64 v16; // rdx
  DWORD LastError; // eax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = v2[2];
  v6 = *((_DWORD *)v5 + 88);
  v7 = *((_DWORD *)v5 + 89);
  CSession::PerformDelayedSwitchToApplicationDesktop(v5, v2, v6 != 0);
  if ( v6 )
  {
    switch ( v7 )
    {
      case 1:
        WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 176LL;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 177LL;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 178LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            179LL,
            &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids,
            v6,
            v7);
        }
        goto LABEL_4;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
LABEL_4:
  v8 = WlAccessibilityOnLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, v6 != 0);
  if ( v8
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v8);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[4], MachinePolicy);
  v10 = 0;
  if ( ImpersonateLoggedOnUser(*((HANDLE *)v2[4] + 17)) )
    goto LABEL_6;
  LastError = GetLastError();
  v10 = LastError;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
LABEL_6:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v10 )
  {
    if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v11 + 2), 181LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v10);
  }
  else
  {
    v4 = 1;
    if ( v11 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v11 + 2), 182LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
    v12 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v12 + 16));
    v13 = *((_QWORD *)v12 + 23);
    if ( !v13 )
    {
      SetLastError(0);
      v13 = *((_QWORD *)v12 + 23);
    }
    v14 = InternalNotifyExecute(v13, 12LL, 0LL);
    if ( v14 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 183LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v14);
      }
    }
    v10 = 0;
  }
  if ( v4 )
    CUser::StopImpersonating(v11);
  LOBYTE(v3) = v10 != 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
