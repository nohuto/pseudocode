/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140024D60 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140026200 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14002627C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14002873C (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     SignalManagerSetSignal @ 0x14002ACF0 (SignalManagerSetSignal.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x14003547C (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140078964 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r15
  __int64 v3; // rbx
  int v4; // esi
  int v5; // r12d
  int v6; // edi
  __int64 v7; // rbx
  CSession *v8; // rcx
  void *v9; // rdx
  unsigned int v10; // r8d
  unsigned __int8 v11; // r9
  CMachine *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rdx
  DWORD LastError; // eax
  int v18; // edi
  int v19; // ebx
  __int64 result; // rax
  __int64 OutputBufferLength; // [rsp+30h] [rbp-108h]
  int v22; // [rsp+40h] [rbp-F8h] BYREF
  int v23; // [rsp+48h] [rbp-F0h] BYREF
  int v24; // [rsp+4Ch] [rbp-ECh] BYREF
  unsigned int v25; // [rsp+50h] [rbp-E8h] BYREF
  int v26; // [rsp+54h] [rbp-E4h]
  __int64 v27; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+90h] [rbp-A8h]
  __int64 v31; // [rsp+98h] [rbp-A0h]
  int *v32; // [rsp+A0h] [rbp-98h]
  __int64 v33; // [rsp+A8h] [rbp-90h]
  int *v34; // [rsp+B0h] [rbp-88h]
  __int64 v35; // [rsp+B8h] [rbp-80h]
  int *v36; // [rsp+C0h] [rbp-78h]
  __int64 v37; // [rsp+C8h] [rbp-70h]
  unsigned int *v38; // [rsp+D0h] [rbp-68h]
  __int64 v39; // [rsp+D8h] [rbp-60h]
  _QWORD v40[4]; // [rsp+E0h] [rbp-58h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v28[0] = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v22 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  v26 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0);
  if ( !v6 )
  {
    if ( (v4 & 2) != 0 )
    {
      *((_DWORD *)a1 + 6) = 2;
      goto LABEL_8;
    }
    if ( (v4 & 8) != 0 )
    {
      *((_DWORD *)a1 + 6) = 3;
      goto LABEL_8;
    }
    if ( (v4 & 1) != 0 )
    {
      *((_DWORD *)a1 + 6) = 4;
      goto LABEL_8;
    }
  }
  *((_DWORD *)a1 + 6) = 1;
LABEL_8:
  if ( (v4 & 0xB) != 0 && !v6 )
    goto LABEL_34;
  v7 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88) )
    goto LABEL_34;
  v5 = 1;
  v26 = 1;
  v8 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v8 + 54)
    || (CSession::WaitForAsyncSwitchDesktop(v8), v8 = (CSession *)*((_QWORD *)v2 + 2), *((_DWORD *)v8 + 54)) )
  {
    CSession::WaitForMonitorOffThread(v8);
  }
  else if ( v6 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !WinStationDisconnectWrapper(v2, v9, v10, v11) )
  {
    v16 = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, LastError);
    }
  }
  else
  {
LABEL_34:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    }
    v13 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v13 + 16));
    v14 = *(_QWORD *)(v13 + 184);
    if ( v14 || (SetLastError(0), (v14 = *(_QWORD *)(v13 + 184)) != 0) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      }
      v15 = InternalNotifyExecute(v14, 1u, 0LL, 0LL, OutputBufferLength, 0LL);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, v15);
      }
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      }
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v22 = v4;
    v12 = (CMachine *)g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        v28[0] = &v22;
        v28[1] = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v28);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v18 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v19 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v18 = 1;
      if ( g_fResolverUserClicked )
      {
        v18 = 3;
        v19 -= g_dwResolverWaitTime;
      }
    }
    LODWORD(v28[0]) = v18;
    v22 = v19;
    v12 = (CMachine *)g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v40[0] = &v22;
      v40[1] = 4LL;
      v40[2] = v28;
      v40[3] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)v40);
    }
    if ( hProvider > 5u )
    {
      v16 = 0x400000000000LL;
      if ( (qword_1400B2710 & 0x400000000000LL) != 0 && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
      {
        v27 = 0x1000000LL;
        v30 = &v27;
        v31 = 8LL;
        v23 = v4;
        v32 = &v23;
        v33 = 4LL;
        v24 = v19;
        v34 = &v24;
        v35 = 4LL;
        v36 = &g_fResolverShown;
        v37 = 4LL;
        v25 = g_dwResolverWaitTime;
        v38 = &v25;
        v39 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009BC0C, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v29);
      }
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 300LL) && (unsigned __int8)IsWinLogonExtPresent(v12, v16) )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  if ( v5 )
    ResumePowerTransitions();
  result = 13LL;
  if ( qword_1400B7B70 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400B7B70);
  return result;
}
