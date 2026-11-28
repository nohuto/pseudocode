/*
 * XREFs of ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002E170
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140015834 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BDD4 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14002E57C (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14002E7F4 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002F8FC (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 */

__int64 __fastcall WLGeneric_NotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  unsigned int v3; // edi
  int v4; // r12d
  CSession *v5; // rcx
  unsigned int v6; // esi
  int v7; // ebx
  unsigned int v8; // eax
  unsigned int MachinePolicy; // eax
  DWORD v10; // ebx
  CSession *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // eax
  CSession *v15; // rcx
  __int64 v16; // rdx
  DWORD LastError; // eax

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  v5 = (CSession *)*((_QWORD *)v2 + 2);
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
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 181LL;
        break;
      case 2:
        WLEventWrite(&WLEvt_PinResetLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 182LL;
        break;
      case 4:
        WLEventWrite(&WLEvt_AssignedAccessLogon_Info);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_4;
        }
        v16 = 183LL;
        break;
      default:
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            184LL,
            &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
            v6,
            v7);
        }
        goto LABEL_4;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
LABEL_4:
  v8 = WlAccessibilityOnLogon(v2, v6 != 0);
  if ( v8
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 185LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v8);
  }
  MachinePolicy = CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(*((CUser **)v2 + 4), MachinePolicy);
  v10 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 4) + 136LL)) )
    goto LABEL_6;
  LastError = GetLastError();
  v10 = LastError;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
LABEL_6:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v10 )
  {
    if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v11 + 2), 186LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v10);
  }
  else
  {
    v4 = 1;
    if ( v11 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v11 + 7) & 0x1000) != 0 && *((_BYTE *)v11 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v11 + 2), 187LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
    v12 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v12 + 16));
    v13 = *(_QWORD *)(v12 + 184);
    if ( !v13 )
    {
      SetLastError(0);
      v13 = *(_QWORD *)(v12 + 184);
    }
    v14 = InternalNotifyExecute(v13, 0xCu, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 188LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v14);
      }
    }
    v10 = 0;
  }
  if ( v4 )
    CUser::StopImpersonating(v11);
  LOBYTE(v3) = v10 != 0;
  return WlStateMachineSetSignal(v3, 0LL);
}
