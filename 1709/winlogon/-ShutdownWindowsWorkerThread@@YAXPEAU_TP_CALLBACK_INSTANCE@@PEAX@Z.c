/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140028290
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140010208 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x140010260 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140026BC4 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140028DA8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14002A254 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140030554 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // esi
  int v3; // ebx
  int v4; // r15d
  int v5; // r14d
  int v6; // eax
  int v7; // edi
  unsigned __int8 v8; // dl
  __int64 v9; // rcx
  DWORD LastError; // eax
  DWORD v11; // eax
  CSession *v12; // rcx
  __int64 v13; // rdx
  CSession *v14; // rcx
  __int64 v15; // rdx
  CSession *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned int v19; // esi
  int v20; // ebx
  CSession *v21; // rcx
  CMachine *v22; // rcx
  unsigned int v23; // edi
  int v24; // ebx
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned int v27; // eax
  __int64 v28; // rcx
  CSession *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r9
  DWORD v32; // eax
  unsigned int v33; // esi
  __int64 v34; // rbx
  unsigned int v35; // [rsp+30h] [rbp-88h]
  char GlassReplacementSession; // [rsp+34h] [rbp-84h]
  int v37; // [rsp+3Ch] [rbp-7Ch]
  BOOL v38; // [rsp+40h] [rbp-78h]
  int v39; // [rsp+44h] [rbp-74h]
  unsigned int v40; // [rsp+48h] [rbp-70h]
  _DWORD v41[3]; // [rsp+4Ch] [rbp-6Ch] BYREF
  _DWORD v42[4]; // [rsp+58h] [rbp-60h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp-50h] BYREF
  int v44; // [rsp+70h] [rbp-48h]
  _QWORD v45[2]; // [rsp+78h] [rbp-40h] BYREF

  v2 = (unsigned int)a2;
  v35 = 0;
  v38 = 0;
  v37 = 0;
  v39 = 0;
  v40 = (unsigned int)a2;
  v41[0] = -1;
  GlassReplacementSession = 0;
  InputBuffer = 0LL;
  v44 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
  }
  _InterlockedIncrement(&dword_14009A8E4);
  if ( !dword_14009A538 )
  {
    v3 = 1115;
    v35 = 1115;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
    }
    v4 = 13;
    v5 = 0;
    goto LABEL_141;
  }
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  v42[0] = v2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start) )
  {
    v45[0] = v42;
    v45[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_LogoffRequestToUserFeedback_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v45);
  }
  v39 = 1;
  v5 = 1;
  v6 = CallCheckForHiberbootRpc(0);
  v7 = v6;
  v42[3] = v6;
  if ( !hToken )
  {
    v38 = 1;
    if ( v6 )
      dword_14009A528 = v2;
    else
      dword_14009A528 |= v2;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v2);
    }
    v4 = 13;
    goto LABEL_23;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v2, v8)
    && CSession::IsBoundToConsole(qword_140099CB0)
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9) )
  {
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      v4 = 13;
    }
    else
    {
      v4 = 13;
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v41);
    if ( GlassReplacementSession )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 15LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, LastError);
    }
  }
  else
  {
    v4 = 13;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v11 = GetLastError();
    v3 = v11;
    v35 = v11;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_141;
    }
    v13 = 16LL;
    goto LABEL_47;
  }
  v37 = 1;
  if ( dword_140099AB0 && (v2 & 4) == 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 17LL;
LABEL_54:
      WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
      v3 = 0;
      goto LABEL_141;
    }
    goto LABEL_23;
  }
  if ( dword_140099AB4 )
  {
    if ( (v2 & 4) == 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v17 = 18LL;
      v18 = v2;
LABEL_61:
      WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v18);
LABEL_62:
      dword_14009A528 |= v2;
      v3 = 0;
      goto LABEL_141;
    }
    v18 = dword_14009A528;
    if ( (dword_14009A528 & 4) != 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_62;
      }
      v17 = 19LL;
      goto LABEL_61;
    }
    v19 = dword_14009A528 | v2;
    v40 = v19;
    v20 = 0;
    v14 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      v42[2] = v20;
      if ( v20 >= 5 )
        goto LABEL_96;
      if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x2000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
        WPP_SF_D(*((_QWORD *)v14 + 2), 20LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v19);
      if ( !CancelShutdown() )
        goto LABEL_79;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
        goto LABEL_84;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_80:
      if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v21 + 2), 22LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
LABEL_84:
      Sleep(0x3E8u);
      if ( !dword_140099AB4 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
          goto LABEL_95;
        }
        goto LABEL_96;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      ++v20;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v19);
LABEL_79:
    v21 = WPP_GLOBAL_Control;
    goto LABEL_80;
  }
  v19 = v40;
LABEL_95:
  v14 = WPP_GLOBAL_Control;
LABEL_96:
  if ( dword_140099AB4 )
  {
    if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x2000) != 0 && *((_BYTE *)v14 + 25) >= 2u )
    {
      v15 = 25LL;
      goto LABEL_54;
    }
LABEL_23:
    v3 = 0;
    goto LABEL_141;
  }
  dword_140099AB4 = 1;
  dword_14009A528 = v19;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  v5 = 0;
  CMachine::RegQueryDWORD(
    v22,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    (const WCHAR *)L"FadePeriodConfiguration",
    334,
    (BYTE *)&g_FadeDelay);
  RevertToSelf();
  v37 = 0;
  EnterCriticalSection(&stru_14009A4F8);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  InputBuffer = 41LL;
  LOBYTE(v44) = 1;
  NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  if ( (dword_14009A528 & 2) != 0 )
  {
    v23 = 8;
    v24 = 1008;
    if ( (v19 & 0x1000000) == 0 )
      v24 = 1205;
  }
  else if ( (v19 & 9) != 0 || v7 )
  {
    v24 = 1204;
    v23 = 7;
  }
  else
  {
    v24 = 1003;
    v23 = 5;
  }
  v41[1] = v24;
  v41[2] = v23;
  if ( !g_fShutdownResolverDisabled )
    WluiInformLogonUI(0, v23, 0);
  WlDisplayStatusByResourceId(v24, v23, 0x10u, (HANDLE *)qword_140099CB8);
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v11 = GetLastError();
    v3 = v11;
    v35 = v11;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_141;
    }
    v13 = 26LL;
    goto LABEL_47;
  }
  RevertToSelf();
  v37 = 0;
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v25 = UMgrInformFlags(0LL);
    v26 = v25;
    if ( (v25 & 0x1FFF0000) == 0x70000 )
      v26 = (unsigned __int16)v25;
    if ( (_DWORD)v26
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v26);
    }
  }
  if ( !g_fShutdownResolverDisabled )
    CSession::AsyncSwitchDesktop((__int64)qword_140099CB0);
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v11 = GetLastError();
    v3 = v11;
    v35 = v11;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_141;
    }
    v13 = 28LL;
LABEL_47:
    WPP_SF_D(*((_QWORD *)v12 + 2), v13, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v11);
    goto LABEL_141;
  }
  v37 = 1;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v19);
  }
  WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v19);
  v39 = 0;
  v27 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v19 & 0xFFFCFFFF | 0x10000);
  v3 = v27;
  v35 = v27;
  if ( v27
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v19, v27);
  }
  v38 = v3 == 0;
  dword_140099AB4 = 0;
LABEL_141:
  if ( v37 )
    RevertToSelf();
  if ( v3 )
  {
    if ( !g_fShutdownResolverDisabled && v3 != 1115 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_140099CB0);
      if ( !v5 )
      {
        RtlEnterCriticalSection(&s_LogoffThreadCritSec);
        v5 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
        WluiReleaseUI(v28);
      }
    }
    if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v30 = UMgrInformFlags(1LL);
      v31 = v30;
      if ( (v30 & 0x1FFF0000) == 0x70000 )
        v31 = (unsigned __int16)v30;
      if ( (_DWORD)v31 )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v31);
        }
      }
    }
    if ( GlassReplacementSession && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v29) )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v41[0]) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v32);
      }
    }
    if ( (_BYTE)v44 )
    {
      LOBYTE(v44) = 0;
      NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
    }
  }
  if ( v38 )
  {
    if ( !v5 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v5 = 1;
    }
    v33 = dword_14009A528;
    v34 = xGlobalContext;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(xGlobalContext + 16LL));
    *(_DWORD *)(v34 + 96) = v33;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v34 + 16));
    if ( qword_14009A5B8 )
      v4 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
    v35 = v4;
  }
  if ( v5 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_14009A8E4);
  if ( v39 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v40);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_4e1327e8d32e3a6a10bd3f0c4185850e_Traceguids, v35);
  }
}
