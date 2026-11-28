/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140013818 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002FC30 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14003D294 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x1400506E0 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140051DE0 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // edi
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  unsigned __int8 v5; // dl
  int v6; // eax
  int v7; // r13d
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  DWORD LastError; // eax
  DWORD v12; // eax
  int v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  unsigned int v17; // r12d
  int v18; // edi
  unsigned int v19; // r14d
  CMachine *v20; // rcx
  CMachine *v21; // rcx
  CMachine *v22; // rcx
  unsigned int v23; // edi
  int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r9d
  DWORD v28; // eax
  char GlassReplacementSession; // [rsp+30h] [rbp-68h]
  int v30; // [rsp+34h] [rbp-64h]
  int v31; // [rsp+38h] [rbp-60h]
  int v32; // [rsp+3Ch] [rbp-5Ch]
  BOOL v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+44h] [rbp-54h]
  int v35; // [rsp+48h] [rbp-50h]
  _DWORD v36[3]; // [rsp+4Ch] [rbp-4Ch] BYREF
  int v37; // [rsp+58h] [rbp-40h]
  int v38; // [rsp+5Ch] [rbp-3Ch]
  __int64 InputBuffer; // [rsp+60h] [rbp-38h] BYREF
  int v40; // [rsp+68h] [rbp-30h]

  v2 = (unsigned int)a2;
  v31 = 0;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  v34 = 0;
  v35 = (int)a2;
  v36[0] = -1;
  GlassReplacementSession = 0;
  InputBuffer = 0LL;
  v40 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
  }
  _InterlockedIncrement(&dword_140090EF4);
  if ( !dword_140091878 )
  {
    v31 = 1115;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 11;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
      goto LABEL_134;
    }
    goto LABEL_134;
  }
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Start, v2);
  v34 = 1;
  v30 = 1;
  v6 = CallCheckForHiberbootRpc(0, v5);
  v7 = v6;
  v38 = v6;
  if ( !hToken )
  {
    v33 = 1;
    if ( v6 )
      dword_140090C40 = v2;
    else
      dword_140090C40 |= v2;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_134;
    }
    v9 = 12;
    v10 = v2;
LABEL_19:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v10);
    goto LABEL_134;
  }
  g_ulLogoffStartTick = GetTickCount64();
  if ( (unsigned int)IsHiberboot(v2)
    && (unsigned int)CSession::IsBoundToConsole(qword_140090F80)
    && IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
    }
    GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                0LL,
                                v36);
    if ( GlassReplacementSession )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
        LastError);
    }
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v12 = GetLastError();
    v31 = v12;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_134;
    }
    v9 = 16;
LABEL_41:
    v10 = v12;
    goto LABEL_19;
  }
  v32 = 1;
  if ( !dword_140091868 )
  {
    v13 = v2 & 4;
    goto LABEL_49;
  }
  v13 = v2 & 4;
  if ( (v2 & 4) != 0 )
  {
LABEL_49:
    if ( !dword_140090C44 )
    {
      v19 = 5;
      v17 = v35;
LABEL_89:
      v20 = WPP_GLOBAL_Control;
LABEL_90:
      if ( dword_140090C44 )
      {
        if ( v20 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v20 + 7) & 0x2000) != 0
          && *((_BYTE *)v20 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v20 + 2), 0x19u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
        }
        goto LABEL_134;
      }
      dword_140090C44 = 1;
      dword_140090C40 = v17;
      RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
      v30 = 0;
      CMachine::RegQueryDWORD(
        v22,
        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
        L"FadePeriodConfiguration",
        0x14Eu,
        &g_FadeDelay);
      RevertToSelf();
      v32 = 0;
      dword_140090D0C = 4;
      EnterCriticalSection(&stru_1400916A8);
      WluiiWaitForServer();
      LeaveCriticalSection(&stru_1400916A8);
      dword_140090D0C = 0;
      InputBuffer = 42LL;
      LOBYTE(v40) = 1;
      NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
      if ( (dword_140090C40 & 2) != 0 )
      {
        v19 = 8;
        v23 = (v17 & 0x1000000) != 0 ? 1008 : 1205;
      }
      else if ( (v17 & 9) != 0 || v7 )
      {
        v23 = 1204;
        v19 = 7;
      }
      else
      {
        v23 = 1003;
      }
      v36[1] = v23;
      v36[2] = v19;
      if ( !g_fShutdownResolverDisabled )
        WluiInformLogonUI(0LL, v19, 0LL);
      WlDisplayStatusByResourceId(v23, v19, 16LL, qword_140090F88);
      if ( ImpersonateLoggedOnUser(hToken) )
      {
        RevertToSelf();
        v32 = 0;
        if ( IsUMgrLaunchShellInfrastructureHostPresent() )
        {
          v24 = UMgrInformFlags(0LL);
          if ( (v24 & 0x1FFF0000) == 0x70000 )
            v24 = (unsigned __int16)v24;
          if ( v24
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Bu,
              (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
              v24);
          }
        }
        if ( !g_fShutdownResolverDisabled )
          CSession::AsyncSwitchDesktop(qword_140090F80);
        if ( ImpersonateLoggedOnUser(hToken) )
        {
          v32 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
              v17);
          }
          WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v17);
          v34 = 0;
          v31 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v17 & 0xFFFCFFFF | 0x10000);
          if ( v31
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Eu,
              (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
              v17);
          }
          v33 = v31 == 0;
          dword_140090C44 = 0;
          goto LABEL_134;
        }
        v12 = GetLastError();
        v31 = v12;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_134;
        }
        v9 = 28;
      }
      else
      {
        v12 = GetLastError();
        v31 = v12;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_134;
        }
        v9 = 26;
      }
      goto LABEL_41;
    }
    if ( !v13 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_56;
      }
      v15 = 18;
      v16 = v2;
LABEL_55:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v16);
LABEL_56:
      dword_140090C40 |= v2;
      goto LABEL_134;
    }
    v16 = dword_140090C40;
    if ( (dword_140090C40 & 4) != 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_56;
      }
      v15 = 19;
      goto LABEL_55;
    }
    v17 = v2 | dword_140090C40;
    v35 = v2 | dword_140090C40;
    v18 = 0;
    v37 = 0;
    v19 = 5;
    v20 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      if ( v18 >= 5 )
        goto LABEL_90;
      if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x2000) != 0 && *((_BYTE *)v20 + 25) >= 4u )
        WPP_SF_d(*((_QWORD *)v20 + 2), 0x14u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v17);
      if ( !CancelShutdown() )
        goto LABEL_73;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_78;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        break;
LABEL_74:
      if ( v21 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v21 + 7) & 0x2000) != 0 && *((_BYTE *)v21 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v21 + 2), 0x16u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
LABEL_78:
      Sleep(0x3E8u);
      if ( !dword_140090C44 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
          goto LABEL_89;
        }
        goto LABEL_90;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
        v20 = WPP_GLOBAL_Control;
      }
      v37 = ++v18;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v17);
LABEL_73:
    v21 = WPP_GLOBAL_Control;
    goto LABEL_74;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = 17;
    goto LABEL_10;
  }
LABEL_134:
  if ( v32 )
    RevertToSelf();
  if ( v31 )
  {
    if ( !g_fShutdownResolverDisabled && v31 != 1115 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_140090F80);
      if ( !v30 )
      {
        RtlEnterCriticalSection(&s_LogoffThreadCritSec);
        v30 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
        WluiReleaseUI(v26, v25);
      }
    }
    if ( IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v27 = UMgrInformFlags(1LL);
      if ( (v27 & 0x1FFF0000) == 0x70000 )
        v27 = (unsigned __int16)v27;
      if ( v27
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
          v27);
      }
    }
    if ( GlassReplacementSession && IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v36[0]) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids,
          v28);
      }
    }
    if ( (_BYTE)v40 )
    {
      LOBYTE(v40) = 0;
      NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
    }
  }
  if ( v33 )
  {
    if ( !v30 )
    {
      RtlEnterCriticalSection(&s_LogoffThreadCritSec);
      v30 = 1;
    }
    CGlobalStore::SetLogoffFlags(xGlobalContext, dword_140090C40);
    v31 = WlStateMachineSetSignal(2u, 0LL);
  }
  if ( v30 )
    RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_140090EF4);
  if ( v34 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v35);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_754b59f8c2a6328be035ede55d250eac_Traceguids, v31);
  }
}
