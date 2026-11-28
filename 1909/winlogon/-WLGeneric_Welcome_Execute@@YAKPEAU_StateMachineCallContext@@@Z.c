/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400030BC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CB60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D200 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400111CC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140011250 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016818 (-IsWebDialogAllowed@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140016860 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WluiInformLogonUI @ 0x14001E750 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14001E7FC (WluiReleaseContext.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022C00 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023EA0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140024010 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024180 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140025C48 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140025CD0 (--$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     WluiWaitForLockScreenDismiss @ 0x140031004 (WluiWaitForLockScreenDismiss.c)
 *     WluiDisplayWelcome @ 0x140031AC4 (WluiDisplayWelcome.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400493B8 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400495C0 (-SuspendComputer@@YAKHHHH@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsLoadLocalFontsPresent @ 0x14004BBF4 (IsLoadLocalFontsPresent.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@SA_NXZ @ 0x14004D934 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2109c_31083029@@@wil@@SA_NX.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14006B6F4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@wil@@CAX_NW4Re.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140081674 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140081718 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x1400817BC (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140083568 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x1400844CC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     PfRpcSyncPrefetchforBoot @ 0x140093D54 (PfRpcSyncPrefetchforBoot.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  unsigned __int64 v2; // r14
  int v3; // r15d
  unsigned __int8 v4; // dl
  CMachine *v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rdx
  int v8; // edx
  unsigned __int8 v9; // dl
  unsigned int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // edx
  unsigned __int128 v13; // rax
  char v14; // cl
  __int64 v15; // r14
  char v16; // r8
  __int64 v18; // rcx
  int v19; // r14d
  CMachine *v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // r15d
  unsigned int v25; // r14d
  __int64 v26; // rdx
  unsigned int v28; // [rsp+40h] [rbp-B8h] BYREF
  char pvData[4]; // [rsp+44h] [rbp-B4h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-B0h] BYREF
  int v31; // [rsp+4Ch] [rbp-ACh] BYREF
  struct _GUID v32; // [rsp+50h] [rbp-A8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-98h] BYREF
  int v34; // [rsp+64h] [rbp-94h] BYREF
  int v35; // [rsp+68h] [rbp-90h] BYREF
  __int64 v36; // [rsp+70h] [rbp-88h] BYREF
  ULONGLONG TickCount64; // [rsp+78h] [rbp-80h] BYREF
  struct _StateMachineCallContext *v38; // [rsp+80h] [rbp-78h]
  _BYTE v39[32]; // [rsp+90h] [rbp-68h] BYREF
  __int64 *v40; // [rsp+B0h] [rbp-48h]
  int v41; // [rsp+B8h] [rbp-40h]
  int v42; // [rsp+BCh] [rbp-3Ch]
  ULONGLONG *p_TickCount64; // [rsp+C0h] [rbp-38h]
  __int64 v44; // [rsp+C8h] [rbp-30h]

  v38 = a1;
  v1 = *((_QWORD *)a1 + 1);
  LOBYTE(v2) = 0;
  v3 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_DWORD **)(v1 + 16);
  if ( v6[58] )
  {
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 31LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
    }
  }
  else if ( v6[60] )
  {
    if ( v6[62] )
    {
      v7 = *(_QWORD *)(v1 + 16);
      if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v5 + 2), 33LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
        v7 = *(_QWORD *)(v1 + 16);
      }
      *(_DWORD *)(v7 + 240) = 0;
      wil::Feature<__WilFeatureTraits_Feature_UserSwitchTokenSwap>::ReportUsageToService();
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v1, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v5 + 2), 34LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v1 + 16) + 288LL), 0xFFFFFFFF);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 248LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, v4) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2u, 0LL, 0, 0);
    SuspendComputer(1, v8, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 232LL) = 0;
    if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_2109c_31083029>::__private_IsEnabled()
      && (unsigned __int8)IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v3 = 1;
    CallCheckForHiberbootRpc(1u, v9);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 216LL) = 0;
    v10 = WinLogonBootShell(1);
    v11 = v10;
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids, v10);
      }
      v12 = 39;
      if ( v11 == 641 )
        v12 = 43;
      InternalInitiateShutdown(0, v12, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
    LOBYTE(v2) = 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v32.Data1 = 1729382729;
    *(_DWORD *)&v32.Data2 = 1213813042;
    *(_DWORD *)v32.Data4 = 933705344;
    *(_DWORD *)&v32.Data4[4] = -668649292;
    pcbData = 4;
    LODWORD(v13) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     pvData,
                     &pcbData);
    v14 = v13 - 2;
    if ( (unsigned int)(v13 - 2) <= 1 || (_DWORD)v13 )
      *(_DWORD *)pvData = 0;
    if ( *(_DWORD *)pvData && (int)RtlQueryResourcePolicy(2LL, 0LL, &v34, 4LL) >= 0 && v34 == 10 )
    {
      v15 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v16 = PfRpcSyncPrefetchforBoot(MEMORY[0x7FFE03B0], 2147353520LL, 2147352584LL);
      v14 = MEMORY[0x7FFE03B0];
      v13 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v15) * (unsigned __int128)0x346DC5D63886594BuLL;
      v2 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v15) / 0x2710uLL;
    }
    else
    {
      v16 = 50;
    }
    WLEventWriteStartStopScenario(
      v14,
      *((const struct _EVENT_DESCRIPTOR **)&v13 + 1),
      &v32,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      pvData[0],
      v16,
      v2);
    if ( hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v36 = 0x1000000LL;
      v40 = &v36;
      v41 = 8;
      v42 = 0;
      TickCount64 = GetTickCount64();
      p_TickCount64 = &TickCount64;
      v44 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400A4D2F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v39);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v3 )
    WluiInformLogonUI(2, 1, 0);
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  v28 = 0;
  v31 = 0;
  v18 = *(_QWORD *)(v1 + 16);
  v19 = *(_DWORD *)(v18 + 296) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v18 + 220) = *((_DWORD *)v38 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 240LL) )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_80;
    }
    v21 = 39LL;
LABEL_79:
    WPP_SF_(*((_QWORD *)v20 + 2), v21, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
LABEL_80:
    v22 = WlStateMachineSetSignal(41LL, 0LL);
LABEL_117:
    v28 = v22;
    return 0LL;
  }
  if ( ((unsigned int)CandidateAccountManagerPolicy::IsWebDialogAllowed(v18)
     || (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled(v23))
    && dword_1400BE9C4 )
  {
    dword_1400BE9C4 = 0;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_80;
    }
    v21 = 40LL;
    goto LABEL_79;
  }
  v24 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v24 )
  {
    v19 |= 1u;
    v30 = v19;
  }
  wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService();
  v25 = v19 | 0x10;
  v30 = v25;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_115;
  if ( v24 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v28 = WluiDisplayWelcome(v25, v26, &v31);
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v35 = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &v35,
      &v30,
      &v28);
    if ( v28 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids, v28);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v28 + 42, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      v28 = WluiWaitForLockScreenDismiss(0LL);
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( v28
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids, v28);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>(&v28);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v24 || v31 )
  {
LABEL_115:
    v22 = 13;
    if ( qword_1400C1B80 )
      v22 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C1B80);
    goto LABEL_117;
  }
  return 0LL;
}
