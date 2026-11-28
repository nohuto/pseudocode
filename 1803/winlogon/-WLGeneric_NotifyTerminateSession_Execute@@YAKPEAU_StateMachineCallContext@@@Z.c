/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004AAC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012B20 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14003D294 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x14003D300 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x1400489CC (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140052254 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 */

unsigned int __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v2; // r14
  unsigned __int8 v3; // dl
  int LogoffFlags; // r15d
  unsigned int v5; // r13d
  int v6; // r12d
  int v7; // esi
  CSession *v8; // rcx
  void *v9; // rdx
  unsigned int v10; // r8d
  unsigned __int8 v11; // r9
  DWORD LastError; // eax
  void *NotifyConfig; // rdi
  int v14; // eax
  int v15; // esi
  int v16; // edi
  const struct _TlgProvider_t *v17; // rcx
  int v19; // [rsp+30h] [rbp-C8h] BYREF
  int v20; // [rsp+34h] [rbp-C4h] BYREF
  _DWORD v21[2]; // [rsp+38h] [rbp-C0h] BYREF
  int v22; // [rsp+40h] [rbp-B8h]
  CGlobalStore **v23; // [rsp+48h] [rbp-B0h]
  __int64 InputBuffer; // [rsp+50h] [rbp-A8h] BYREF
  int v25; // [rsp+58h] [rbp-A0h]
  char pData[32]; // [rsp+60h] [rbp-98h] BYREF
  int *v27; // [rsp+80h] [rbp-78h]
  int v28; // [rsp+88h] [rbp-70h]
  int v29; // [rsp+8Ch] [rbp-6Ch]
  int *v30; // [rsp+90h] [rbp-68h]
  int v31; // [rsp+98h] [rbp-60h]
  int v32; // [rsp+9Ch] [rbp-5Ch]
  int *v33; // [rsp+A0h] [rbp-58h]
  int v34; // [rsp+A8h] [rbp-50h]
  int v35; // [rsp+ACh] [rbp-4Ch]
  _DWORD *v36; // [rsp+B0h] [rbp-48h]
  int v37; // [rsp+B8h] [rbp-40h]
  int v38; // [rsp+BCh] [rbp-3Ch]

  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v23 = v2;
  LogoffFlags = CGlobalStore::GetLogoffFlags(*v2);
  v21[1] = LogoffFlags;
  v5 = 0;
  v6 = 0;
  v22 = 0;
  InputBuffer = 0LL;
  v25 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v7 = CallCheckForHiberbootRpc(0, v3);
  if ( v7 )
  {
    *((_DWORD *)a1 + 6) = 1;
  }
  else if ( (LogoffFlags & 2) != 0 )
  {
    *((_DWORD *)a1 + 6) = 2;
  }
  else if ( (LogoffFlags & 8) != 0 )
  {
    *((_DWORD *)a1 + 6) = 3;
  }
  else
  {
    *((_DWORD *)a1 + 6) = (LogoffFlags & 1) != 0 ? 4 : 1;
  }
  if ( (LogoffFlags & 0xB) != 0 && !v7 || !CSession::IsBoundToConsole(v2[2]) )
    goto LABEL_27;
  v6 = 1;
  v22 = 1;
  v8 = v2[2];
  if ( *((_DWORD *)v8 + 54) || (CSession::WaitForAsyncSwitchDesktop(v8), v8 = v2[2], *((_DWORD *)v8 + 54)) )
  {
    CSession::WaitForMonitorOffThread(v8);
  }
  else if ( v7 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v9, v10, v11) )
  {
LABEL_27:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v2, 0, 0LL);
    if ( NotifyConfig )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
      }
      v14 = InternalNotifyExecute(NotifyConfig, 1LL, 0LL, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
          v14);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
  }
  else
  {
    v5 = 24;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
        LastError);
    }
  }
  if ( g_fSessionEndEventRequired )
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, LogoffFlags);
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v15 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v16 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v15 = 1;
      if ( g_fResolverForceClicked )
      {
        v15 = 3;
        v16 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v16, v15);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v19 = LogoffFlags;
      v27 = &v19;
      v28 = 4;
      v29 = 0;
      v20 = v16;
      v30 = &v20;
      v31 = 4;
      v32 = 0;
      v33 = &g_fResolverShown;
      v34 = 4;
      v35 = 0;
      v21[0] = g_dwResolverWaitTime;
      v36 = v21;
      v37 = 4;
      v38 = 0;
      TlgWrite(v17, &unk_140076961, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)v2[2] + 69) && IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*((unsigned int *)v2[2] + 22), 1LL);
  if ( v6 )
  {
    InputBuffer = 42LL;
    LOBYTE(v25) = 0;
    NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  }
  return WlStateMachineSetSignal(v5, 0LL);
}
