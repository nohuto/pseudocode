/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011330
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140007690 (SignalManagerSetSignal.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x1400103A8 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140011850 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400118D4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400139D0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400208B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x1400387D8 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14003A4EC (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069C40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140081E54 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x140082404 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  int *v2; // r15
  __int64 v3; // rbx
  int v4; // r12d
  unsigned __int8 v5; // dl
  int v6; // r13d
  int v7; // r14d
  int v8; // esi
  __int64 v9; // rbx
  CSession *v10; // rcx
  void *v11; // rdx
  unsigned int v12; // r8d
  unsigned __int8 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rbx
  unsigned int v17; // eax
  CSession **v18; // rcx
  unsigned int v19; // r14d
  DWORD LastError; // eax
  int v21; // r8d
  int v22; // r9d
  int v23; // ebx
  char v24; // al
  __int64 result; // rax
  unsigned int v26; // [rsp+70h] [rbp-88h] BYREF
  int v27; // [rsp+78h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+80h] [rbp-78h] BYREF
  int v29; // [rsp+84h] [rbp-74h] BYREF
  int v30; // [rsp+88h] [rbp-70h] BYREF
  int v31; // [rsp+8Ch] [rbp-6Ch] BYREF
  int v32; // [rsp+90h] [rbp-68h]
  __int64 v33; // [rsp+98h] [rbp-60h] BYREF
  int *v34; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-50h]
  unsigned int *v36; // [rsp+B0h] [rbp-48h]
  __int64 v37; // [rsp+B8h] [rbp-40h]

  v2 = (int *)*((_QWORD *)a1 + 1);
  v34 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v27 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v26 = 0;
  v6 = 0;
  v32 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
  }
  v7 = CallCheckForHiberbootRpc(0, v5);
  if ( v7 )
  {
    *((_DWORD *)a1 + 6) = 1;
  }
  else if ( (v4 & 2) != 0 )
  {
    *((_DWORD *)a1 + 6) = 2;
  }
  else if ( (v4 & 8) != 0 )
  {
    *((_DWORD *)a1 + 6) = 3;
  }
  else
  {
    *((_DWORD *)a1 + 6) = (v4 & 1) != 0 ? 4 : 1;
  }
  v8 = 0;
  if ( (v4 & 0xB) != 0 && !v7 )
    goto LABEL_33;
  v9 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v9 + 88) )
    goto LABEL_33;
  v6 = 1;
  v32 = 1;
  v10 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v10 + 54)
    || (CSession::WaitForAsyncSwitchDesktop(v10), v10 = (CSession *)*((_QWORD *)v2 + 2), *((_DWORD *)v10 + 54)) )
  {
    CSession::WaitForMonitorOffThread(v10);
  }
  else if ( v7 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v11, v12, v13) )
  {
    v19 = 24;
    v18 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids, LastError);
    }
  }
  else
  {
LABEL_33:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
    }
    v15 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 16));
    v16 = *(_QWORD *)(v15 + 184);
    if ( !v16 )
    {
      SetLastError(0);
      v16 = *(_QWORD *)(v15 + 184);
    }
    v8 = 0;
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
      }
      v17 = InternalNotifyExecute(v16, 1LL, 0LL);
      v18 = (CSession **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids, v17);
      }
    }
    else
    {
      v18 = (CSession **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_2c27075b3b2e3e89ef64b0f08a09b61a_Traceguids);
      }
    }
    v19 = v26;
  }
  if ( g_fSessionEndEventRequired )
  {
    v27 = v4;
    v18 = (CSession **)g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        v34 = &v27;
        v35 = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v34);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    g_ulLogoffEndTick = GetTickCount64();
    v23 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v8 = 1;
      if ( g_fResolverUserClicked )
      {
        v8 = 3;
        v23 -= g_dwResolverWaitTime;
      }
    }
    v26 = v8;
    v27 = v23;
    v18 = (CSession **)g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v34 = &v27;
      v35 = 4LL;
      v36 = &v26;
      v37 = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)&v34);
    }
    if ( (unsigned int)dword_1400C2758 > 5 )
    {
      v14 = 0x400000000000LL;
      if ( (qword_1400C2768 & 0x400000000000LL) == 0
        || (v24 = 1, (qword_1400C2770 & 0x400000000000LL) != qword_1400C2770) )
      {
        v24 = 0;
      }
      if ( v24 )
      {
        v28 = g_dwResolverWaitTime;
        v29 = g_fResolverShown;
        v30 = v23;
        v31 = v4;
        v33 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (_DWORD)v18,
          (unsigned int)&unk_1400A9CE3,
          v21,
          v22,
          (__int64)&v33,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28);
      }
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 300LL) && (unsigned __int8)IsWinLogonExtPresent(v18, v14) )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  if ( v6 )
    ResumePowerTransitions();
  result = 13LL;
  if ( qword_1400C7CB0 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400C7CB0,
             v19,
             *(_QWORD *)(*(_QWORD *)(qword_1400C7CB0 + 32) + 8LL * v19),
             0LL);
  return result;
}
