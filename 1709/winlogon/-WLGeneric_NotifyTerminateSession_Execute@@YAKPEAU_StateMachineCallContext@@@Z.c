/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029140
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140010208 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140028DA8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140029B64 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140029BF4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x1400303F4 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rbx
  int v4; // r12d
  int v5; // r13d
  int v6; // r15d
  __int64 v7; // rbx
  void *v8; // rdx
  unsigned int v9; // r8d
  unsigned __int8 v10; // r9
  CSession *v11; // rcx
  CSession *v12; // rcx
  DWORD LastError; // eax
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // esi
  unsigned int v18; // ebx
  char v19; // al
  __int64 OutputBufferLength; // [rsp+20h] [rbp-E8h]
  int v22; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-D4h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh]
  unsigned int v26; // [rsp+40h] [rbp-C8h]
  int v27; // [rsp+44h] [rbp-C4h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-C0h] BYREF
  __int64 InputBuffer; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A8h]
  PVOID UserData; // [rsp+70h] [rbp-98h] BYREF
  int v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+7Ch] [rbp-8Ch]
  void *v34; // [rsp+80h] [rbp-88h]
  int v35; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+8Ch] [rbp-7Ch]
  int *v37; // [rsp+90h] [rbp-78h]
  __int64 v38; // [rsp+98h] [rbp-70h]
  unsigned int *v39; // [rsp+A0h] [rbp-68h]
  __int64 v40; // [rsp+A8h] [rbp-60h]
  int *v41; // [rsp+B0h] [rbp-58h]
  __int64 v42; // [rsp+B8h] [rbp-50h]
  unsigned int *v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_QWORD *)&EventDescriptor.Id = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v27 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v26 = 0;
  v5 = 0;
  v25 = 0;
  InputBuffer = 0LL;
  v30 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0);
  if ( v6 )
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
  if ( (v4 & 0xB) != 0 && !v6 )
    goto LABEL_28;
  v7 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88) )
    goto LABEL_28;
  v5 = 1;
  v25 = 1;
  v11 = (CSession *)*((_QWORD *)v2 + 2);
  if ( !*((_DWORD *)v11 + 54) )
    CSession::WaitForAsyncSwitchDesktop(v11);
  v12 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v12 + 54) )
  {
    CSession::WaitForMonitorOffThread(v12);
  }
  else if ( v6 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper(v2, v8, v9, v10) )
  {
LABEL_28:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    }
    v14 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 16));
    if ( !*(_QWORD *)(v14 + 128) )
      SetLastError(0);
    v15 = *(_QWORD *)(v14 + 128);
    if ( v15 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
      }
      v16 = InternalNotifyExecute(v15, 1u, 0LL, 0LL, OutputBufferLength, 0LL);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v16);
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    }
  }
  else
  {
    v26 = 24;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, LastError);
    }
  }
  if ( g_fSessionEndEventRequired )
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, v4);
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v17 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v18 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v17 = 1;
      if ( g_fResolverForceClicked )
      {
        v17 = 3;
        v18 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v18, v17);
    if ( hProvider > 5u )
    {
      if ( (qword_1400951D0 & 0x400000000000LL) == 0
        || (v19 = 1, (qword_1400951D8 & 0x400000000000LL) != qword_1400951D8) )
      {
        v19 = 0;
      }
      if ( v19 )
      {
        v22 = v4;
        v37 = &v22;
        v38 = 4LL;
        v23 = v18;
        v39 = &v23;
        v40 = 4LL;
        v41 = &g_fResolverShown;
        v42 = 4LL;
        v24 = g_dwResolverWaitTime;
        v43 = &v24;
        v44 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140081676 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData = EventInformation;
        v32 = *(unsigned __int16 *)EventInformation;
        v33 = 2;
        v34 = &unk_140081681;
        v35 = 71;
        v36 = 1;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        v5 = v25;
      }
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 268LL) && (unsigned __int8)IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  if ( v5 )
  {
    InputBuffer = 41LL;
    LOBYTE(v30) = 0;
    NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  }
  return WlStateMachineSetSignal(v26, 0LL);
}
