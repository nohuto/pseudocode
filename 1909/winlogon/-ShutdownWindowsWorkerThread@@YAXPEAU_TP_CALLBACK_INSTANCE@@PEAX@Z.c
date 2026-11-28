/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400260F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D2E0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x14001E750 (WluiInformLogonUI.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140023454 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140024010 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140024134 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024180 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x1400254B0 (-ResumePowerTransitions@@YAXXZ.c)
 *     WluiReleaseUI @ 0x140025728 (WluiReleaseUI.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140025B00 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140026DEC (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x140026E90 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x1400279EC (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140027A48 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     WluiGetShutdownResolverInfo @ 0x1400315A4 (WluiGetShutdownResolverInfo.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14004C1BC (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x1400663F8 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  int v2; // ebx
  CMachine *v3; // rcx
  int v4; // r12d
  int v5; // r15d
  unsigned int v6; // r14d
  int v7; // eax
  int v8; // edi
  unsigned __int8 v9; // dl
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD LastError; // eax
  DWORD v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // ebx
  CMachine *v20; // rcx
  CMachine *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // edi
  int v25; // ebx
  HANDLE *v26; // rsi
  unsigned __int16 *String; // rax
  unsigned __int16 *v28; // rbx
  HANDLE ProcessHeap; // rax
  DWORD v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r9
  unsigned int v33; // eax
  CMachine *v34; // rcx
  __int64 v35; // rdx
  CMachine *v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // r9
  DWORD v39; // eax
  unsigned int v40; // esi
  __int64 v41; // rbx
  unsigned int v42; // [rsp+30h] [rbp-D8h]
  char GlassReplacementSession; // [rsp+34h] [rbp-D4h]
  int v44; // [rsp+3Ch] [rbp-CCh]
  int v45; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v46; // [rsp+44h] [rbp-C4h]
  int v47; // [rsp+48h] [rbp-C0h]
  unsigned int v48; // [rsp+4Ch] [rbp-BCh]
  _DWORD v49[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v50; // [rsp+5Ch] [rbp-ACh] BYREF
  int v51; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int ShutdownResolverInfo; // [rsp+64h] [rbp-A4h] BYREF
  _DWORD v53[4]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v54; // [rsp+78h] [rbp-90h] BYREF
  int v55; // [rsp+80h] [rbp-88h] BYREF
  __int64 v56; // [rsp+88h] [rbp-80h] BYREF
  int v57; // [rsp+90h] [rbp-78h]
  int v58; // [rsp+94h] [rbp-74h]
  __int64 v59; // [rsp+98h] [rbp-70h]
  int v60; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v61; // [rsp+A8h] [rbp-60h]
  _QWORD v62[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v63[2]; // [rsp+C0h] [rbp-48h] BYREF

  v42 = 0;
  v46 = 0;
  v44 = 0;
  v47 = 0;
  v45 = 0;
  v48 = (unsigned int)a2;
  v49[0] = -1;
  GlassReplacementSession = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
  }
  _InterlockedIncrement(&dword_1400C1678);
  if ( !dword_1400C13D8 )
  {
    v2 = 1115;
    v42 = 1115;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v4 = 13;
      v5 = 0;
    }
    else
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
      v4 = 13;
      v5 = 0;
      v3 = WPP_GLOBAL_Control;
    }
    goto LABEL_158;
  }
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  v6 = v48;
  v53[0] = v48;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v62[0] = v53;
    v62[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v62);
  }
  v47 = 1;
  v5 = 1;
  v7 = CallCheckForHiberbootRpc(0);
  v8 = v7;
  v60 = v7;
  if ( !hToken )
  {
    v46 = 1;
    if ( v7 )
      dword_1400C13C4 = v48;
    else
      dword_1400C13C4 |= v48;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v4 = 13;
      v2 = 0;
    }
    else
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v48);
      v4 = 13;
      v2 = 0;
      v3 = WPP_GLOBAL_Control;
    }
    goto LABEL_158;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v48, v9)
    && (unsigned int)CSession::IsBoundToConsole(qword_1400C1DF0)
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v11, v10) )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v4 = 13;
    }
    else
    {
      v4 = 13;
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v49);
    if ( GlassReplacementSession )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, LastError);
    }
  }
  else
  {
    v4 = 13;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v13 = GetLastError();
    v2 = v13;
    v42 = v13;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_158;
    }
    v14 = 16LL;
    goto LABEL_46;
  }
  v44 = 1;
  if ( dword_1400C13C0 )
  {
    v15 = v48 & 4;
    if ( (v48 & 4) == 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 17LL;
LABEL_53:
        WPP_SF_(*((_QWORD *)v3 + 2), v16, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
        v2 = 0;
        v3 = WPP_GLOBAL_Control;
        goto LABEL_158;
      }
      goto LABEL_63;
    }
  }
  else
  {
    v15 = v48 & 4;
  }
  if ( dword_1400C13C8 )
  {
    if ( !v15 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v17 = 18LL;
      v18 = v48;
LABEL_61:
      WPP_SF_d(*((_QWORD *)v3 + 2), v17, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v18);
      v3 = WPP_GLOBAL_Control;
LABEL_62:
      dword_1400C13C4 |= v48;
      goto LABEL_63;
    }
    v18 = dword_1400C13C4;
    if ( (dword_1400C13C4 & 4) != 0 )
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v17 = 19LL;
      goto LABEL_61;
    }
    v6 = dword_1400C13C4 | v48;
    v48 |= dword_1400C13C4;
    v19 = 0;
    v3 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v53[2] = v19;
      if ( v19 >= 5 )
        goto LABEL_96;
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x2000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
        WPP_SF_d(*((_QWORD *)v3 + 2), 20LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v6);
      if ( !CancelShutdown() )
        goto LABEL_80;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_85;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_81:
      if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x2000) != 0 && *((_BYTE *)v20 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v20 + 2), 22LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
LABEL_85:
      Sleep(0x3E8u);
      if ( !dword_1400C13C8 )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
          goto LABEL_95;
        }
        goto LABEL_96;
      }
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
        v3 = WPP_GLOBAL_Control;
      }
      ++v19;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v6);
LABEL_80:
    v20 = WPP_GLOBAL_Control;
    goto LABEL_81;
  }
LABEL_95:
  v3 = WPP_GLOBAL_Control;
LABEL_96:
  if ( dword_1400C13C8 )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x2000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v16 = 25LL;
      goto LABEL_53;
    }
LABEL_63:
    v2 = 0;
    goto LABEL_158;
  }
  dword_1400C13C8 = 1;
  dword_1400C13C4 = v6;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  v5 = 0;
  CMachine::RegQueryDWORD(
    v21,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"FadePeriodConfiguration",
    334,
    (BYTE *)&g_FadeDelay);
  RevertToSelf();
  v44 = 0;
  dword_1400C1550 = 4;
  EnterCriticalSection(&stru_1400C1B58);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  dword_1400C1550 = 0;
  SuspendPowerTransitions();
  if ( (dword_1400C13C4 & 2) != 0 )
  {
    v24 = 8;
    v25 = 1008;
    if ( (v6 & 0x1000000) == 0 )
      v25 = 1205;
  }
  else if ( (v6 & 9) != 0 || v8 )
  {
    v25 = 1204;
    v24 = 7;
  }
  else
  {
    v25 = 1003;
    v24 = 5;
  }
  v49[1] = v25;
  v49[2] = v24;
  if ( !g_fShutdownResolverDisabled )
    WluiInformLogonUI(0, v24, 0);
  v26 = (HANDLE *)qword_1400C1E00;
  if ( (unsigned __int8)IsWinLogonExtPresent(v23, v22) )
  {
    String = AllocAndLoadString(v25, v26);
    v28 = String;
    v61 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, v24, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v28);
    }
  }
  if ( ImpersonateLoggedOnUser(hToken) )
  {
    RevertToSelf();
    v44 = 0;
    if ( (unsigned __int8)((__int64 (*)(void))IsUMgrLaunchShellInfrastructureHostPresent)() )
    {
      v31 = UMgrInformFlags(0LL);
      v32 = v31;
      if ( (v31 & 0x1FFF0000) == 0x70000 )
        v32 = (unsigned __int16)v31;
      if ( (_DWORD)v32
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v32);
      }
    }
    if ( !g_fShutdownResolverDisabled )
      CSession::AsyncSwitchDesktop(qword_1400C1DF0);
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v13 = GetLastError();
      v2 = v13;
      v42 = v13;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_158;
      }
      v14 = 28LL;
LABEL_46:
      WPP_SF_d(*((_QWORD *)v3 + 2), v14, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v13);
      v3 = WPP_GLOBAL_Control;
      goto LABEL_158;
    }
    v44 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v6);
    }
    v54 = v6;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop) )
    {
      v63[0] = &v54;
      v63[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v63);
    }
    v47 = 0;
    v33 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v6 & 0xFFFCFFFF | 0x10000);
    v2 = v33;
    v42 = v33;
    if ( v33 )
    {
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
      {
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            30LL,
            &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids,
            v6,
            v33);
          v34 = WPP_GLOBAL_Control;
        }
        if ( v34 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v34 + 7) & 0x2000) != 0
          && *((_BYTE *)v34 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v34 + 2), 31LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
        }
      }
      v51 = 0;
      v50 = 0;
      ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v51, &v45, &v50);
      v55 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        (__int64)&v55,
        (__int64)&v51,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&ShutdownResolverInfo);
      if ( ShutdownResolverInfo )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_157;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          32LL,
          &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v3 = WPP_GLOBAL_Control;
LABEL_157:
    v46 = v2 == 0;
    dword_1400C13C8 = 0;
    goto LABEL_158;
  }
  v30 = GetLastError();
  v2 = v30;
  v42 = v30;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v30);
    v3 = WPP_GLOBAL_Control;
  }
LABEL_158:
  if ( v44 )
  {
    RevertToSelf();
    v3 = WPP_GLOBAL_Control;
  }
  if ( v2 )
  {
    if ( !g_fShutdownResolverDisabled && v2 != 1115 )
    {
      if ( v45 )
      {
        CSession::WaitForAsyncSwitchDesktop(qword_1400C1DF0);
        if ( !v5 )
        {
          RtlEnterCriticalSection(&s_LogoffThreadCritSec);
          v5 = 1;
        }
        if ( g_SafeToSwitch )
        {
          WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
          WluiReleaseUI();
        }
      }
      else
      {
        if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x2000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v3 + 2), 33LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
        v56 = 0LL;
        v59 = 0LL;
        v57 = 2;
        v58 = 5;
        v42 = WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v56);
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(v3) )
    {
      v37 = UMgrInformFlags(1LL);
      v38 = v37;
      if ( (v37 & 0x1FFF0000) == 0x70000 )
        v38 = (unsigned __int16)v37;
      if ( (_DWORD)v38 )
      {
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v38);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v36, v35) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v49[0]) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v39 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v39);
      }
    }
    ResumePowerTransitions();
  }
  if ( v46 )
  {
    if ( !v5 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v5 = 1;
    }
    v40 = dword_1400C13C4;
    v41 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v41 + 96) = v40;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v41 + 16));
    if ( qword_1400C1B80 )
      v4 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C1B80);
    v42 = v4;
  }
  if ( v5 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400C1678);
  if ( v47 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v48);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_25304507b26133eadbdbf5b4db019be7_Traceguids, v42);
  }
}
