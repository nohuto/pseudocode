/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540
 * Callers:
 *     <none>
 * Callees:
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140002E50 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x140003E48 (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D1FC (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012B20 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140013818 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14001C448 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14001D694 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140040D94 (-CloseHKeyCurrentUser@CUser@@QEAAXXZ.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x140041F68 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WaitForConnectionCompletion@CUser@@QEAAXXZ @ 0x140048A5C (-WaitForConnectionCompletion@CUser@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004EC84 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140050300 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x1400506E0 (-IsHiberboot@@YAHK@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140050CBC (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WlSecureDesktopiShutdown @ 0x14005C6F4 (WlSecureDesktopiShutdown.c)
 */

unsigned int __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  unsigned int LogoffFlags; // esi
  int v4; // eax
  int v5; // eax
  int v6; // r9d
  int v7; // r13d
  int v8; // eax
  void *NotifyConfig; // rax
  int v10; // eax
  CUser *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  unsigned __int8 v16; // dl
  int v17; // r14d
  __int64 v18; // rcx
  int v20; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+78h] [rbp+10h] BYREF
  int v22; // [rsp+7Ch] [rbp+14h]
  int v23; // [rsp+80h] [rbp+18h] BYREF
  int v24; // [rsp+84h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  v21 = 0;
  v22 = 0;
  v2 = *((_QWORD *)a1 + 1);
  LogoffFlags = CGlobalStore::GetLogoffFlags(*(CGlobalStore **)v2);
  AsyncLogoffSupportSetUser(0LL);
  CUser::GenerateLogoffInitiatedAudit(*(CUser **)(v2 + 24));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  CUser::CloseHKeyCurrentUser(*(CUser **)(v2 + 24));
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  v4 = WlAccessibilityOnLogoff((CSession **)v2);
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids, v4);
  }
  v5 = WlSecureDesktopiShutdown();
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
        v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v6 = UMgrInformUserLogoff(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 136LL));
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    if ( v6
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
        v6);
    }
  }
  SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL), &v21, 0LL, 0LL);
  v7 = IsHiberboot(LogoffFlags);
  if ( !CUser::ImpersonateUser(*(CUser **)(v2 + 24), 0) )
  {
    CUser::WaitForConnectionCompletion(*(CUser **)(v2 + 24));
    v8 = WNetClearConnections(0LL);
    if ( v8
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
        v8);
    }
    if ( IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
    }
    v20 = 0;
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v10 = InternalNotifyExecute(NotifyConfig, 3LL, &v20, DisplayMessage_Callback);
    if ( v10 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
          v10);
      }
    }
    CUser::StopImpersonating(v11);
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v12 = 8LL;
    v13 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (LogoffFlags & 9) != 0 || v7 )
  {
    v13 = 1204LL;
    v12 = 7LL;
  }
  else
  {
    v13 = 1003LL;
    v12 = 5LL;
  }
  WlDisplayStatusByResourceId(v13, v12, 16LL, *(_QWORD *)(v2 + 24));
  if ( (LogoffFlags & 0x40) != 0 )
  {
    if ( IsConfigureUserArsoPresent() )
    {
      v14 = ConfigureUserArso(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 160LL));
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x21u,
          (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
          v14);
      }
    }
  }
  if ( (LogoffFlags & 0x20000) == 0 && (LogoffFlags & 0xB) != 0 )
  {
    v15 = LogoffFlagsToShutdownFlags(LogoffFlags) | 0x23;
    if ( (LogoffFlags & 0x2000) != 0 )
      v15 |= 0x80000000;
    v17 = InternalInitiateShutdown(0, v15, 0x500FFu, 0LL, 0);
    if ( v17 || CallCheckForHiberbootRpc(0, v16) )
    {
      LogoffFlags &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, LogoffFlags);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids,
          v17);
      }
    }
  }
  if ( IsWinLogonExtPresent() && ((LogoffFlags & 0xB) == 0 || v7) )
  {
    v18 = *(_QWORD *)(v2 + 24);
    v23 = *(_DWORD *)(v18 + 128);
    v24 = *(_DWORD *)(v18 + 132);
    NotifyInteractiveSessionLogoff(&v23);
  }
  if ( qword_140091D60 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    WinSqmEndSession(qword_140091D58);
    qword_140091D58 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
    *(void **)(*(_QWORD *)(v2 + 24) + 160LL));
  if ( *(_QWORD *)(v2 + 24) )
    _guard_dispatch_icall_fptr();
  *(_QWORD *)(v2 + 24) = 0LL;
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
