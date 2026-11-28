/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008670
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140005438 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140008B90 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140008C14 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000AD10 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017DF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     SignalManagerSetSignal @ 0x140027830 (SignalManagerSetSignal.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x1400381F4 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039F1C (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069B40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140081944 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x140081EF4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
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
  CMachine **v18; // rcx
  DWORD LastError; // eax
  int v20; // r8d
  int v21; // r9d
  int v22; // ebx
  char v23; // al
  __int64 result; // rax
  int v25; // [rsp+70h] [rbp-88h] BYREF
  int v26; // [rsp+78h] [rbp-80h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-78h] BYREF
  int v28; // [rsp+84h] [rbp-74h] BYREF
  int v29; // [rsp+88h] [rbp-70h] BYREF
  int v30; // [rsp+8Ch] [rbp-6Ch] BYREF
  int v31; // [rsp+90h] [rbp-68h]
  __int64 v32; // [rsp+98h] [rbp-60h] BYREF
  int *v33; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-50h]
  int *v35; // [rsp+B0h] [rbp-48h]
  __int64 v36; // [rsp+B8h] [rbp-40h]

  v2 = (int *)*((_QWORD *)a1 + 1);
  v33 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v26 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v25 = 0;
  v6 = 0;
  v31 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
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
  v31 = 1;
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
    v18 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, LastError);
    }
  }
  else
  {
LABEL_33:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
      v17 = InternalNotifyExecute(v16, 1LL, 0LL);
      v18 = (CMachine **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids, v17);
      }
    }
    else
    {
      v18 = (CMachine **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
      }
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v26 = v4;
    v18 = (CMachine **)g_TraceRegHandle;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        v33 = &v26;
        v34 = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v33);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    g_ulLogoffEndTick = GetTickCount64();
    v22 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v8 = 1;
      if ( g_fResolverUserClicked )
      {
        v8 = 3;
        v22 -= g_dwResolverWaitTime;
      }
    }
    v25 = v8;
    v26 = v22;
    v18 = (CMachine **)g_TraceRegHandle;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v33 = &v26;
      v34 = 4LL;
      v35 = &v25;
      v36 = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)&v33);
    }
    if ( (unsigned int)dword_1400C2758 > 5 )
    {
      v14 = 0x400000000000LL;
      if ( (qword_1400C2768 & 0x400000000000LL) == 0
        || (v23 = 1, (qword_1400C2770 & 0x400000000000LL) != qword_1400C2770) )
      {
        v23 = 0;
      }
      if ( v23 )
      {
        v27 = g_dwResolverWaitTime;
        v28 = g_fResolverShown;
        v29 = v22;
        v30 = v4;
        v32 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (_DWORD)v18,
          (unsigned int)&unk_1400AA38F,
          v20,
          v21,
          (__int64)&v32,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v27);
      }
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 300LL) && (unsigned __int8)IsWinLogonExtPresent(v18, v14) )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  if ( v6 )
    ResumePowerTransitions();
  result = 13LL;
  if ( qword_1400C7CC0 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C7CC0);
  return result;
}
