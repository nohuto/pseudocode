/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CC54
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005830 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400055AC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400080B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000DF10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000E0D0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14000EE64 (-IsUserOOBE@@YA_NXZ.c)
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x14000FE7C (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKW4WinLogonActivityStopReason@@W4WinLogonActi.c)
 *     WluiInformLogonUI @ 0x14001F540 (WluiInformLogonUI.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseUI @ 0x140026478 (WluiReleaseUI.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x1400267A8 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x1400268E4 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028458 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x140032834 (-IsCredentialReset@@YA_NXZ.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_lll @ 0x14006683C (WPP_SF_lll.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140076B0C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14007762C (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, _QWORD *a2, int a3)
{
  ULONG v4; // edi
  __int64 v5; // rbx
  BOOL v6; // esi
  LSTATUS ValueW; // eax
  const unsigned __int16 *v8; // rdx
  CMachine *v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned int v11; // r9d
  CMachine *v12; // rcx
  __int64 v13; // rcx
  CMachine *v14; // rcx
  HANDLE EventW; // rax
  NTSTATUS v16; // eax
  NTSTATUS v17; // edi
  LARGE_INTEGER *v18; // r8
  bool v19; // zf
  CMachine *v20; // rcx
  CMachine *v21; // rcx
  DWORD v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  CMachine *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29; // ecx
  DWORD LastError; // eax
  int v31; // ebx
  void *IsReadyForDesktopSwitch; // rbx
  DWORD v33; // eax
  const EVENT_DESCRIPTOR *v34; // rcx
  __int64 v35; // rdx
  PVOID pvData; // [rsp+28h] [rbp-B0h]
  DWORD dwFlags; // [rsp+50h] [rbp-88h] BYREF
  int v38; // [rsp+54h] [rbp-84h]
  int v39; // [rsp+58h] [rbp-80h]
  int v40; // [rsp+5Ch] [rbp-7Ch]
  DWORD pdwType; // [rsp+60h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp-74h] BYREF
  BOOL v43; // [rsp+68h] [rbp-70h]
  unsigned int v44; // [rsp+6Ch] [rbp-6Ch] BYREF
  unsigned int v45; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v46; // [rsp+74h] [rbp-64h] BYREF
  int v47; // [rsp+78h] [rbp-60h]
  DWORD v48; // [rsp+7Ch] [rbp-5Ch]
  BOOL v49; // [rsp+80h] [rbp-58h]
  BOOL v50; // [rsp+84h] [rbp-54h]
  __int64 v51; // [rsp+88h] [rbp-50h] BYREF
  int v52; // [rsp+90h] [rbp-48h]
  unsigned int v55; // [rsp+F8h] [rbp+20h] BYREF

  v4 = 87;
  v38 = 87;
  v39 = 0;
  v55 = 30;
  v5 = a2[2];
  v49 = RtlGetActiveConsoleId() != *(_DWORD *)(v5 + 88);
  v50 = v49;
  v47 = *(_DWORD *)(a2[4] + 520LL);
  if ( !IsUserOOBE() && !IsCredentialReset() )
  {
    v6 = 0;
    v43 = 0;
    v52 = 268435474;
    pdwType = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
               L"TransitionCflScenario",
               0x10000012u,
               &pdwType,
               &dwFlags,
               &pcbData);
    v40 = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 234 )
        ValueW = 13;
      v40 = ValueW;
LABEL_7:
      if ( !v6 )
        goto LABEL_8;
      goto LABEL_28;
    }
    v40 = 13;
    if ( pdwType == 4 )
    {
      v19 = dwFlags == 1;
      if ( dwFlags > 1 )
        goto LABEL_7;
    }
    else
    {
      if ( pcbData != 4 || (unsigned __int16)(dwFlags - 48) > 1u )
        goto LABEL_7;
      v19 = (_WORD)dwFlags == 49;
    }
    v6 = v19;
    v43 = v19;
    v40 = 0;
    goto LABEL_7;
  }
LABEL_28:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
  }
  v55 = 600;
LABEL_8:
  v44 = 1;
  CUser::RegQueryDWORD(
    (CUser *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    &v44);
  if ( v44 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
    }
    *(_DWORD *)(a2[4] + 512LL) = 1;
    v55 = 600;
    CUser::RegSetDWORD((CUser *)a2[4], v8, v10, v11);
    CMachine::RegQueryDWORD(
      v20,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v55,
      &v55);
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v55,
    &v55);
  CUser::RegQueryDWORD(
    (CUser *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v55,
    &v55);
  if ( v55 )
  {
    v4 = 0;
    if ( !*(_DWORD *)(a2[4] + 512LL) )
      goto LABEL_11;
    v45 = 0;
    CMachine::RegQueryDWORD(
      v12,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      &v45);
    v46 = 1;
    CMachine::RegQueryDWORD(
      v21,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1u,
      &v46);
    if ( !v45 || !v46 || a3 )
    {
LABEL_75:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v29 = 1013;
        if ( v47 != 1 )
          v29 = 1011;
        WlDisplayStatusByResourceId(v29, 4u, 0x10u, (struct CUser *)a2[4]);
      }
LABEL_11:
      v13 = a2[4];
      v48 = 0;
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v13 + 136)) )
      {
        LastError = GetLastError();
        v4 = LastError;
        v48 = LastError;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_13;
        }
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
      }
      v14 = WPP_GLOBAL_Control;
LABEL_13:
      v38 = v4;
      if ( v4 )
      {
        if ( v14 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x1000) == 0 || *((_BYTE *)v14 + 25) < 2u )
          goto LABEL_98;
        v23 = 71LL;
        v24 = v4;
LABEL_52:
        WPP_SF_d(*((_QWORD *)v14 + 2), v23, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v24);
        goto LABEL_98;
      }
      v39 = 1;
      EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
      *((_QWORD *)this + 23) = EventW;
      if ( EventW )
      {
        v16 = TpAllocWait((PTP_WAIT *)this + 22, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
        v17 = v16;
        if ( v16 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              73LL,
              &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
              (unsigned int)v16);
          }
          v4 = RtlNtStatusToDosError(v17);
          v38 = v4;
        }
        else
        {
          v51 = -10000000LL * v55;
          RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
          v18 = (LARGE_INTEGER *)&v51;
          if ( v55 == -1 )
            v18 = 0LL;
          TpSetWait(*((PTP_WAIT *)this + 22), *((HANDLE *)this + 23), v18);
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v55);
          }
          v4 = 0;
          v38 = 0;
        }
        goto LABEL_98;
      }
      v22 = GetLastError();
      v4 = v22;
      v38 = v22;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_98;
      }
      v23 = 72LL;
LABEL_51:
      v24 = v22;
      goto LABEL_52;
    }
    dwFlags = 0;
    v22 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v4 = v22;
    v38 = v22;
    if ( v22 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_98;
      }
      v23 = 66LL;
      goto LABEL_51;
    }
    v39 = 1;
    v4 = 0;
    if ( GetProfileType(&dwFlags) )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v27 = 68LL;
        v26 = dwFlags;
        goto LABEL_62;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = GetLastError();
      v27 = 67LL;
      v25 = WPP_GLOBAL_Control;
LABEL_62:
      WPP_SF_d(*((_QWORD *)v25 + 2), v27, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v26);
    }
    CUser::StopImpersonating(v25);
    v39 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
      }
    }
    else
    {
      v28 = WluiInformLogonUI(5LL, 4LL, 0LL);
      v38 = v28;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          69LL,
          &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
          5LL,
          4,
          v28);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      if ( v55 == 600 )
        v55 = 600;
    }
    goto LABEL_75;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 65LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
  }
LABEL_98:
  if ( v39 )
    CUser::StopImpersonating(v14);
  if ( v4 )
  {
    v31 = a3;
    if ( !a3 )
    {
      IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
        }
        v33 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, v33);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop(a2[2], 2u, 0LL, 0, 0);
      LODWORD(pvData) = 0;
      CGlobalStore::StopGlobalTraceLoggingActivity(
        *a2,
        *(unsigned int *)(a2[2] + 88LL),
        0LL,
        0LL,
        v49,
        pvData,
        0,
        v4,
        0);
      v31 = 0;
    }
    v34 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(a2[4] + 512LL) )
      v34 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v34);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v31 )
      WluiReleaseUI();
    if ( (int)v4 > 0 )
      v4 = (unsigned __int16)v4 | 0xC0070000;
    CSession::SetShellStartupCompleteOrTimedOut(a2[2], v35, 2LL, v4);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}
