/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140004BD0 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140004C28 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140004EE0 (-GetUMgrCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14001284C (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14002B588 (-SuspendComputer@@YAKHHHH@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WaitForLsmHiberbootEvent@CSession@@QEAAXXZ @ 0x14003D2EC (-WaitForLsmHiberbootEvent@CSession@@QEAAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x14004A194 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14004C46C (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140050300 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140050758 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordLockScreenDismissed@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140051568 (-RecordLockScreenDismissed@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z @ 0x140051604 (-RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiDisplayWelcome @ 0x14006AD9C (WluiDisplayWelcome.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x14006B494 (WluiReleaseContext.c)
 *     WluiWaitForLockScreenDismiss @ 0x14006BA08 (WluiWaitForLockScreenDismiss.c)
 *     PfRpcSyncPrefetchforBoot @ 0x14006C844 (PfRpcSyncPrefetchforBoot.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // r14
  int v4; // r15d
  unsigned __int8 v5; // dl
  CMachine *v6; // rcx
  _DWORD *v7; // rax
  HANDLE *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HANDLE *v11; // rdx
  CMachine *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int8 v15; // dl
  int v16; // r14d
  unsigned int v17; // edx
  unsigned __int128 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r14
  char v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // r14d
  int v24; // r15d
  unsigned int v25; // r14d
  int v26; // eax
  unsigned int v27; // r14d
  char pvData[4]; // [rsp+40h] [rbp-78h] BYREF
  int v30; // [rsp+44h] [rbp-74h] BYREF
  struct _GUID v31; // [rsp+48h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-60h] BYREF
  int v33; // [rsp+5Ch] [rbp-5Ch] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v35[32]; // [rsp+68h] [rbp-50h] BYREF
  ULONGLONG *p_TickCount64; // [rsp+88h] [rbp-30h]
  __int64 v37; // [rsp+90h] [rbp-28h]

  v2 = *((_QWORD *)a1 + 1);
  LOBYTE(v3) = 0;
  v4 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *(_DWORD **)(v2 + 16);
  if ( v7[58] )
  {
    v8 = *(HANDLE **)(v2 + 16);
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 0x1Du, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
      v8 = *(HANDLE **)(v2 + 16);
    }
    CSession::WaitForLsmHiberbootEvent(v8);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
  }
  else if ( v7[59] )
  {
    if ( v7[60] )
    {
      v9 = *(_QWORD *)(v2 + 16);
      if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v6 + 2), 0x1Fu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
        v9 = *(_QWORD *)(v2 + 16);
      }
      *(_DWORD *)(v9 + 236) = 0;
      GetUMgrCredentials((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen(v10);
    }
    else
    {
      v11 = *(HANDLE **)(v2 + 16);
      if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 1) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v6 + 2), 0x20u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
        v11 = *(HANDLE **)(v2 + 16);
      }
      CSession::WaitForLsmHiberbootEvent(v11);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 240LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent((__int64)v12);
    }
  }
  if ( CallCheckForHiberbootRpc(0, v5) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 2, 0LL);
    SuspendComputer(1, v14, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 0;
    v4 = 1;
    CallCheckForHiberbootRpc(1u, v15);
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 216LL) = 0;
    v16 = WinLogonBootShell(1);
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
          v16);
      }
      v17 = 39;
      if ( v16 == 641 )
        v17 = 43;
      InternalInitiateShutdown(0, v17, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
    LOBYTE(v3) = 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v31.Data1 = 1729382729;
    *(_DWORD *)&v31.Data2 = 1213813042;
    *(_DWORD *)v31.Data4 = 933705344;
    *(_DWORD *)&v31.Data4[4] = -668649292;
    pcbData = 4;
    LODWORD(v18) = RegGetValueW(
                     HKEY_LOCAL_MACHINE,
                     L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
                     L"ReadyBootTrainingCountSinceLastServicing",
                     0x18u,
                     0LL,
                     pvData,
                     &pcbData);
    v19 = (unsigned int)(v18 - 2);
    if ( (unsigned int)v19 <= 1 || (_DWORD)v18 )
      *(_DWORD *)pvData = 0;
    if ( *(_DWORD *)pvData && (int)RtlQueryResourcePolicy(2LL, 0LL, &v33, 4LL) >= 0 && v33 == 10 )
    {
      v20 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v21 = PfRpcSyncPrefetchforBoot(MEMORY[0x7FFE03B0], 2147353520LL, 2147352584LL);
      v19 = MEMORY[0x7FFE03B0];
      v18 = (unsigned __int64)(MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v20) * (unsigned __int128)0x346DC5D63886594BuLL;
      v3 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v20) / 0x2710uLL;
    }
    else
    {
      v21 = 50;
    }
    WLEventWriteStartStopScenario(
      v19,
      *((const struct _EVENT_DESCRIPTOR **)&v18 + 1),
      &v31,
      *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
      pvData[0],
      v21,
      v3);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      TickCount64 = GetTickCount64();
      p_TickCount64 = &TickCount64;
      v37 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1400768D4, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
    WluiInformLogonUI(2LL, 1LL, 0LL);
  WluiReleaseContext(v13);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v2);
  v30 = 0;
  v22 = *(_QWORD *)(v2 + 16);
  v23 = *(_DWORD *)(v22 + 272) != 0 ? 4 : 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(1205LL, 7LL, 16LL, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v22 + 220) = *((_DWORD *)a1 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
    goto LABEL_87;
  }
  v24 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v24 )
  {
    v23 |= 1u;
  }
  else if ( (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
  {
    goto LABEL_85;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v25 = WluiDisplayWelcome(v23, &v30);
  RecordLockScreenInitialization(v2, 0LL, v25);
  if ( v25 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
        v25);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
    }
    v26 = WluiWaitForLockScreenDismiss(0LL);
    v27 = v26;
    if ( v26
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
        v26);
    }
    RecordLockScreenDismissed((struct _WLSM_GLOBAL_CONTEXT *)v2, v27);
  }
LABEL_85:
  if ( !v24 || v30 )
LABEL_87:
    WlStateMachineSetSignal(0x26u, 0LL);
  return 0LL;
}
