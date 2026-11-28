/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000FA60
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400227A0 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140010718 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140012310 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140019ED0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x140027FEC (-IsUserOOBE@@YA_NXZ.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028E24 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x14002BD18 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x14002F254 (-IsCredentialReset@@YA_NXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_lll @ 0x14005BD84 (WPP_SF_lll.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x140064D7C (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, _QWORD *a2, int a3)
{
  ULONG v5; // esi
  int v6; // r14d
  __int64 v7; // rdi
  BOOL v8; // r12d
  BOOL v9; // edi
  LSTATUS ValueW; // eax
  const unsigned __int16 *v11; // rdx
  CMachine *v12; // rcx
  const unsigned __int16 *v13; // r8
  unsigned int v14; // r9d
  CMachine *v15; // rcx
  __int64 v16; // rcx
  CSession *v17; // rcx
  HANDLE EventW; // rax
  NTSTATUS v19; // eax
  NTSTATUS v20; // esi
  LARGE_INTEGER *p_Timeout; // r8
  CMachine *v22; // rcx
  CMachine *v23; // rcx
  ULONG v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r9
  CSession *v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  DWORD LastError; // eax
  int v32; // edi
  void *IsReadyForDesktopSwitch; // rdi
  DWORD v34; // eax
  const EVENT_DESCRIPTOR *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  BOOL pdwType; // [rsp+20h] [rbp-A8h]
  int pvData; // [rsp+28h] [rbp-A0h]
  int pcbData; // [rsp+30h] [rbp-98h]
  ULONG v41; // [rsp+38h] [rbp-90h]
  int v42; // [rsp+40h] [rbp-88h]
  DWORD dwFlags; // [rsp+54h] [rbp-74h] BYREF
  int v44; // [rsp+58h] [rbp-70h]
  int v45; // [rsp+5Ch] [rbp-6Ch]
  DWORD v46; // [rsp+60h] [rbp-68h] BYREF
  DWORD v47; // [rsp+64h] [rbp-64h] BYREF
  BOOL v48; // [rsp+68h] [rbp-60h]
  unsigned int v49; // [rsp+6Ch] [rbp-5Ch] BYREF
  unsigned int v50; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v51[2]; // [rsp+74h] [rbp-54h] BYREF
  DWORD v52; // [rsp+7Ch] [rbp-4Ch]
  LARGE_INTEGER Timeout; // [rsp+80h] [rbp-48h] BYREF
  int v54; // [rsp+88h] [rbp-40h]
  unsigned int v56; // [rsp+E8h] [rbp+20h] BYREF

  v5 = 87;
  v6 = 0;
  v45 = 0;
  v56 = 30;
  v7 = a2[2];
  v8 = RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88);
  v51[1] = v8;
  if ( IsUserOOBE() || IsCredentialReset() )
    goto LABEL_28;
  v9 = 0;
  v48 = 0;
  v54 = 268435474;
  v46 = 0;
  v47 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
             L"TransitionCflScenario",
             0x10000012u,
             &v46,
             &dwFlags,
             &v47);
  v44 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
      v44 = 13;
  }
  else
  {
    v44 = 13;
    if ( v46 == 4 )
    {
      if ( dwFlags <= 1 )
      {
        v9 = dwFlags == 1;
        v48 = v9;
        v44 = 0;
      }
    }
    else if ( v47 == 4 && (unsigned __int16)(dwFlags - 48) <= 1u )
    {
      v9 = (_WORD)dwFlags == 49;
      v48 = v9;
      v44 = 0;
    }
  }
  if ( v9 )
  {
LABEL_28:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
    }
    v56 = 600;
  }
  v49 = 1;
  CUser::RegQueryDWORD(
    (CUser *)a2[3],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    &v49);
  if ( v49 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
    }
    *(_DWORD *)(a2[3] + 448LL) = 1;
    v56 = 600;
    CUser::RegSetDWORD((CUser *)a2[3], v11, v13, v14);
    CMachine::RegQueryDWORD(
      v22,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v56,
      &v56);
  }
  CMachine::RegQueryDWORD(
    v12,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v56,
    &v56);
  CUser::RegQueryDWORD(
    (CUser *)a2[3],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v56,
    &v56);
  if ( v56 )
  {
    if ( !*(_DWORD *)(a2[3] + 448LL) )
      goto LABEL_10;
    v50 = 0;
    CMachine::RegQueryDWORD(
      v15,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      &v50);
    v51[0] = 1;
    CMachine::RegQueryDWORD(
      v23,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1u,
      v51);
    if ( !v50 || !v51[0] || a3 )
    {
LABEL_72:
      if ( !g_fLaunchedFirstLogonAnimation )
        WlDisplayStatusByResourceId(1011LL, 4LL, 16LL);
LABEL_10:
      v16 = a2[3];
      v5 = 0;
      v52 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v16 + 136)) )
      {
        LastError = GetLastError();
        v5 = LastError;
        v52 = LastError;
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_12;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
      }
      v17 = WPP_GLOBAL_Control;
LABEL_12:
      if ( v5 )
      {
        if ( v17 == (CSession *)&WPP_GLOBAL_Control || (*((_DWORD *)v17 + 7) & 0x1000) == 0 || *((_BYTE *)v17 + 25) < 2u )
          goto LABEL_94;
        v25 = 64LL;
        v26 = v5;
LABEL_49:
        WPP_SF_D(*((_QWORD *)v17 + 2), v25, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v26);
        goto LABEL_94;
      }
      v6 = 1;
      v45 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 23) = EventW;
      if ( EventW )
      {
        v19 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
        v20 = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              66LL,
              &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
              (unsigned int)v19);
          }
          v5 = RtlNtStatusToDosError(v20);
        }
        else
        {
          Timeout.QuadPart = -10000000LL * v56;
          if ( v56 == -1 )
            p_Timeout = 0LL;
          else
            p_Timeout = &Timeout;
          TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 23), p_Timeout);
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v56);
          }
          v5 = 0;
        }
        goto LABEL_94;
      }
      v24 = GetLastError();
      v5 = v24;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_94;
      }
      v25 = 65LL;
LABEL_48:
      v26 = v24;
      goto LABEL_49;
    }
    dwFlags = 0;
    v24 = CUser::ImpersonateUser((CUser *)a2[3], 0);
    v5 = v24;
    if ( v24 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_94;
      }
      v25 = 59LL;
      goto LABEL_48;
    }
    v45 = 1;
    if ( GetProfileType(&dwFlags) )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v29 = 61LL;
        v28 = dwFlags;
        goto LABEL_59;
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v28 = GetLastError();
      v29 = 60LL;
      v27 = WPP_GLOBAL_Control;
LABEL_59:
      WPP_SF_D(*((_QWORD *)v27 + 2), v29, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v28);
    }
    CUser::StopImpersonating(v27);
    v6 = 0;
    v45 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
      }
    }
    else
    {
      v30 = WluiInformLogonUI(5LL, 4LL, 0LL);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          62LL,
          &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
          5LL,
          4,
          v30);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v56 == 600 )
        v56 = 600;
    }
    goto LABEL_72;
  }
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
  }
LABEL_94:
  if ( v6 )
    CUser::StopImpersonating(v17);
  if ( v5 )
  {
    v32 = a3;
    if ( !a3 )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
        }
        v34 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, v34);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop(a2[2], 2LL, 0LL, 0LL, 0);
      v42 = 0;
      v41 = v5;
      pcbData = 0;
      pvData = 0;
      pdwType = v8;
      CGlobalStore::StopGlobalTraceLoggingActivity(*a2, *(unsigned int *)(a2[2] + 88LL), 0LL);
      v32 = 0;
    }
    v35 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(a2[3] + 448LL) )
      v35 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v35);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v32 )
      WluiReleaseUI(v37);
    if ( (int)v5 > 0 )
      v5 = (unsigned __int16)v5 | 0xC0070000;
    CSession::SetShellStartupCompleteOrTimedOut(a2[2], v36, 2LL, v5, pdwType, pvData, pcbData, v41, v42);
  }
}
