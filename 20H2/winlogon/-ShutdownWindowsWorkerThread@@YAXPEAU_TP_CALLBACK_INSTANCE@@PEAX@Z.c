/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140029DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140005438 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140008B90 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000ACC8 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000AD10 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000D2E8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000EC10 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x140013C78 (WluiInformLogonUI.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140013DB0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     WluiiWaitForServer @ 0x1400140A0 (WluiiWaitForServer.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400141B0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReleaseUI @ 0x1400146E4 (WluiReleaseUI.c)
 *     WluiGetShutdownResolverInfo @ 0x14001507C (WluiGetShutdownResolverInfo.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140027830 (SignalManagerSetSignal.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140028F70 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002AAA8 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14002AB68 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039F1C (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003ADC4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AF9C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140063D9C (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069B40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  char v2; // si
  unsigned int v3; // edi
  int v4; // r15d
  int v5; // r14d
  unsigned __int8 v6; // dl
  int v7; // r12d
  CSession *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // esi
  CMachine *v12; // rcx
  CMachine *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // esi
  unsigned int v17; // ebx
  HANDLE *v18; // r14
  unsigned __int16 *String; // rax
  unsigned __int16 *v20; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int v22; // eax
  __int64 v23; // r9
  unsigned int v24; // eax
  int v25; // ebx
  DWORD LastError; // eax
  DWORD v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r9
  int v32; // ebx
  CMachine *v33; // rcx
  CMachine *v34; // rcx
  unsigned int ShutdownResolverInfo; // edi
  unsigned int v36; // esi
  __int64 v37; // rbx
  __int64 v38; // rdx
  CMachine *v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // r9
  DWORD v42; // eax
  unsigned int v43; // [rsp+30h] [rbp-D8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-D4h]
  int v45; // [rsp+3Ch] [rbp-CCh]
  int v46; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v47; // [rsp+44h] [rbp-C4h]
  int v48; // [rsp+48h] [rbp-C0h]
  unsigned int v49; // [rsp+4Ch] [rbp-BCh]
  _DWORD v50[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v51; // [rsp+5Ch] [rbp-ACh] BYREF
  int v52; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v53[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v54; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v55; // [rsp+80h] [rbp-88h] BYREF
  int v56; // [rsp+84h] [rbp-84h] BYREF
  __int64 v57; // [rsp+88h] [rbp-80h] BYREF
  int v58; // [rsp+90h] [rbp-78h]
  int v59; // [rsp+94h] [rbp-74h]
  __int64 v60; // [rsp+98h] [rbp-70h]
  int v61; // [rsp+A0h] [rbp-68h]
  int v62; // [rsp+A4h] [rbp-64h]
  unsigned __int16 *v63; // [rsp+A8h] [rbp-60h]
  _QWORD v64[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v65[2]; // [rsp+C0h] [rbp-48h] BYREF

  v2 = (char)a2;
  v43 = 0;
  v47 = 0;
  v45 = 0;
  v48 = 0;
  v46 = 0;
  v49 = (unsigned int)a2;
  v50[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
  }
  _InterlockedIncrement(&dword_1400C77C0);
  if ( !dword_1400C7520 )
  {
    v25 = 1115;
    v43 = 1115;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v7 = 13;
      v4 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      v7 = 13;
      v4 = 0;
      v12 = WPP_GLOBAL_Control;
    }
    goto LABEL_156;
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v3 = v49;
  v53[0] = v49;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v64[0] = v53;
    v64[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v64);
  }
  v48 = 1;
  v4 = 1;
  v5 = CallCheckForHiberbootRpc(0);
  v61 = v5;
  if ( !hToken )
  {
    v47 = 1;
    if ( v5 )
      dword_1400C7510 = v49;
    else
      dword_1400C7510 |= v49;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v49);
      v7 = 13;
      v25 = 0;
      v12 = WPP_GLOBAL_Control;
      goto LABEL_156;
    }
    v7 = 13;
    goto LABEL_90;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v49, v6)
    && (v8 = qword_1400C7FC0, RtlGetActiveConsoleId() == *((_DWORD *)v8 + 22))
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v10, v9) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v7 = 13;
    }
    else
    {
      v7 = 13;
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v50);
    if ( GlassReplacementSession )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, LastError);
    }
  }
  else
  {
    v7 = 13;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v27 = GetLastError();
    v25 = v27;
    v43 = v27;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_156;
    }
    v28 = 16LL;
LABEL_76:
    WPP_SF_d(*((_QWORD *)v12 + 2), v28, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v27);
    v12 = WPP_GLOBAL_Control;
    goto LABEL_156;
  }
  v45 = 1;
  v62 = *((_DWORD *)qword_1400C7FC0 + 94);
  v11 = v2 & 4;
  if ( v62 && !v11 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v29 = 17LL;
LABEL_82:
      WPP_SF_(*((_QWORD *)v12 + 2), v29, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      v25 = 0;
      v12 = WPP_GLOBAL_Control;
      goto LABEL_156;
    }
    goto LABEL_90;
  }
  if ( dword_1400C7514 )
  {
    if ( !v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v30 = 18LL;
      v31 = v49;
LABEL_88:
      WPP_SF_d(*((_QWORD *)v12 + 2), v30, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v31);
      v12 = WPP_GLOBAL_Control;
LABEL_89:
      dword_1400C7510 |= v49;
LABEL_90:
      v25 = 0;
      goto LABEL_156;
    }
    v31 = dword_1400C7510;
    if ( (dword_1400C7510 & 4) != 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_89;
      }
      v30 = 19LL;
      goto LABEL_88;
    }
    v3 = dword_1400C7510 | v49;
    v49 |= dword_1400C7510;
    v32 = 0;
    v12 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v53[2] = v32;
      if ( v32 >= 5 )
        goto LABEL_22;
      if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x2000) != 0 && *((_BYTE *)v12 + 25) >= 4u )
        WPP_SF_d(*((_QWORD *)v12 + 2), 20LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v3);
      if ( !CancelShutdown() )
        goto LABEL_107;
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_112;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_108:
      if ( v33 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v33 + 7) & 0x2000) != 0 && *((_BYTE *)v33 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v33 + 2), 22LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
LABEL_112:
      Sleep(0x3E8u);
      if ( !dword_1400C7514 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        v12 = WPP_GLOBAL_Control;
      }
      ++v32;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v3);
LABEL_107:
    v33 = WPP_GLOBAL_Control;
    goto LABEL_108;
  }
LABEL_21:
  v12 = WPP_GLOBAL_Control;
LABEL_22:
  if ( dword_1400C7514 )
  {
    if ( v12 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v12 + 7) & 0x2000) != 0 && *((_BYTE *)v12 + 25) >= 2u )
    {
      v29 = 25LL;
      goto LABEL_82;
    }
    goto LABEL_90;
  }
  dword_1400C7514 = 1;
  dword_1400C7510 = v3;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  v4 = 0;
  CMachine::RegQueryDWORD(
    v13,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"FadePeriodConfiguration",
    334,
    (BYTE *)&g_FadeDelay);
  RevertToSelf();
  v45 = 0;
  dword_1400C8550 = 4;
  EnterCriticalSection(&stru_1400C7C98);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C98);
  dword_1400C8550 = 0;
  SuspendPowerTransitions();
  if ( (dword_1400C7510 & 2) != 0 )
  {
    v17 = 8;
    v16 = 1008;
    if ( (v3 & 0x1000000) == 0 )
      v16 = 1205;
  }
  else if ( (v3 & 9) != 0 || v5 )
  {
    v16 = 1204;
    v17 = 7;
  }
  else
  {
    v16 = 1003;
    v17 = 5;
  }
  v50[1] = v16;
  v50[2] = v17;
  if ( !g_fShutdownResolverDisabled )
    WluiInformLogonUI(0, v17, 0);
  v18 = (HANDLE *)qword_1400C7FD0;
  if ( (unsigned __int8)IsWinLogonExtPresent(v15, v14) )
  {
    String = AllocAndLoadString(v16, v18);
    v20 = String;
    v63 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, v17, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v20);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v27 = GetLastError();
    v25 = v27;
    v43 = v27;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_156;
    }
    v28 = 26LL;
    goto LABEL_76;
  }
  RevertToSelf();
  v45 = 0;
  if ( (unsigned __int8)((__int64 (*)(void))IsUMgrLaunchShellInfrastructureHostPresent)() )
  {
    v22 = UMgrInformFlags(0LL);
    v23 = v22;
    if ( (v22 & 0x1FFF0000) == 0x70000 )
      v23 = (unsigned __int16)v22;
    if ( (_DWORD)v23
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v23);
    }
  }
  if ( !g_fShutdownResolverDisabled )
    CSession::AsyncSwitchDesktop(qword_1400C7FC0, 0LL);
  if ( ImpersonateLoggedOnUser(hToken) )
  {
    v45 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v3);
    }
    v54 = v3;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
    {
      v65[0] = &v54;
      v65[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v65);
    }
    v48 = 0;
    v24 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v3 & 0xFFFCFFFF | 0x10000);
    v25 = v24;
    v43 = v24;
    if ( v24 )
    {
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            30LL,
            &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids,
            v3,
            v24);
          v34 = WPP_GLOBAL_Control;
        }
        if ( v34 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v34 + 7) & 0x2000) != 0
          && *((_BYTE *)v34 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v34 + 2), 31LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        }
      }
      v52 = 0;
      v51 = 0;
      ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v52, &v46, &v51);
      v55 = ShutdownResolverInfo;
      v56 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v56,
        &v52,
        &v46,
        &v51,
        (int *)&v55);
      if ( ShutdownResolverInfo )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_47;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32LL,
          &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v12 = WPP_GLOBAL_Control;
LABEL_47:
    v47 = v25 == 0;
    dword_1400C7514 = 0;
    goto LABEL_156;
  }
  v27 = GetLastError();
  v25 = v27;
  v43 = v27;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v28 = 28LL;
    goto LABEL_76;
  }
LABEL_156:
  if ( v45 )
  {
    RevertToSelf();
    v12 = WPP_GLOBAL_Control;
  }
  if ( v25 )
  {
    if ( !g_fShutdownResolverDisabled && v25 != 1115 )
    {
      if ( v46 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400C7FC0);
        if ( !v4 )
        {
          RtlEnterCriticalSection(&g_LogoffThreadCritSec);
          v4 = 1;
        }
        if ( g_SafeToSwitch )
        {
          WlAccessibilitySwitchDesktop(&xGlobalContext, 2LL, 0LL, 0LL);
          WluiReleaseUI();
        }
      }
      else
      {
        if ( v12 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v12 + 7) & 0x2000) != 0
          && *((_BYTE *)v12 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v12 + 2), 33LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        }
        v57 = 0LL;
        v60 = 0LL;
        v58 = 2;
        v59 = 5;
        v43 = WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v57);
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v12) )
    {
      v40 = UMgrInformFlags(1LL);
      v41 = v40;
      if ( (v40 & 0x1FFF0000) == 0x70000 )
        v41 = (unsigned __int16)v40;
      if ( (_DWORD)v41 )
      {
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v41);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v39, v38) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v50[0]) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v42 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v42);
      }
    }
    ResumePowerTransitions();
  }
  if ( v47 )
  {
    if ( !v4 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v4 = 1;
    }
    v36 = dword_1400C7510;
    v37 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v37 + 96) = v36;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v37 + 16));
    if ( qword_1400C7CC0 )
      v7 = SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400C7CC0,
             2u,
             *(_QWORD *)(*(_QWORD *)(qword_1400C7CC0 + 32) + 16LL),
             0LL);
    v43 = v7;
  }
  if ( v4 )
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400C77C0);
  if ( v48 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v49);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids, v43);
  }
}
