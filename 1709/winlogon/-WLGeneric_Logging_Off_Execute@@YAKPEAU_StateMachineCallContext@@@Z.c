/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FDA0
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktopiShutdown @ 0x14000920C (WlSecureDesktopiShutdown.c)
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012900 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x140018F68 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x140019148 (-CloseHKeyCurrentUser@CUser@@QEAAXXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14001C550 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140026BC4 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z @ 0x14002F4A0 (-WLEventWriteWinSqmUserSessionChange@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAX@Z.c)
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F6C8 (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14002F868 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14002FDA4 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14003002C (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140030554 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140032FF4 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140033044 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003403C (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  unsigned int LogoffFlags; // r14d
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  __int64 v7; // r9
  DWORD LastError; // ebx
  void *v9; // rcx
  unsigned int v10; // eax
  CGlobalStore *v11; // r15
  unsigned int v12; // eax
  CUser *v13; // rcx
  int v14; // r15d
  unsigned __int16 v15; // cx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned __int8 v18; // dl
  unsigned int v19; // ebx
  __int64 v20; // rcx
  CUser *v21; // rcx
  unsigned int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-48h]
  int v25; // [rsp+70h] [rbp+8h] BYREF
  int v26; // [rsp+74h] [rbp+Ch]
  int v27; // [rsp+78h] [rbp+10h] BYREF
  int v28; // [rsp+80h] [rbp+18h] BYREF
  int v29; // [rsp+84h] [rbp+1Ch]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  v28 = 0;
  v29 = 0;
  v2 = *((_QWORD *)a1 + 1);
  LogoffFlags = CGlobalStore::GetLogoffFlags(*(CGlobalStore **)v2);
  AsyncLogoffSupportSetUser(0LL);
  CUser::GenerateLogoffInitiatedAudit(*(CUser **)(v2 + 24));
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  CUser::CloseHKeyCurrentUser(*(CUser **)(v2 + 24));
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  v4 = WlAccessibilityOnLogoff((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v4
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v4);
  }
  v5 = WlSecureDesktopiShutdown();
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26LL,
        &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids,
        (unsigned int)v5);
    }
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v6 = UMgrInformUserLogoff(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 136LL));
    v7 = v6;
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v6;
    if ( (_DWORD)v7
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v7);
    }
  }
  SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL), &v28, 0LL, 0LL);
  v25 = IsHiberboot(LogoffFlags);
  LastError = 0;
  if ( !ImpersonateLoggedOnUser(*(HANDLE *)(*(_QWORD *)(v2 + 24) + 136LL)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
    }
  }
  if ( !LastError )
  {
    v9 = *(void **)(*(_QWORD *)(v2 + 24) + 400LL);
    if ( v9
      && WaitForSingleObject(v9, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    v10 = WNetClearConnections(0LL);
    if ( v10
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v10);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
    }
    v27 = 0;
    v11 = *(CGlobalStore **)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v11 + 16));
    if ( !*((_QWORD *)v11 + 16) )
      SetLastError(0);
    v12 = InternalNotifyExecute(
            *((_QWORD *)v11 + 16),
            3u,
            (__int64)&v27,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            v24,
            0LL);
    if ( v12 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v12);
      }
    }
    CUser::StopImpersonating(v13);
  }
  v14 = v25;
  if ( (LogoffFlags & 2) != 0 )
  {
    v16 = 8;
    v15 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (LogoffFlags & 9) != 0 || v25 )
  {
    v15 = 1204;
    v16 = 7;
  }
  else
  {
    v15 = 1003;
    v16 = 5;
  }
  WlDisplayStatusByResourceId(v15, v16, 0x10u, *(HANDLE **)(v2 + 24));
  if ( (LogoffFlags & 0x40) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent() )
    {
      v22 = ConfigureUserArso(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 160LL));
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v22);
      }
    }
  }
  if ( (LogoffFlags & 0x20000) == 0 && (LogoffFlags & 0xB) != 0 )
  {
    v17 = LogoffFlagsToShutdownFlags(LogoffFlags) | 0x23;
    if ( (LogoffFlags & 0x2000) != 0 )
      v17 |= 0x80000000;
    v19 = InternalInitiateShutdown(0, v17, 0x500FFu, 0LL, 0);
    if ( v19 || (unsigned int)CallCheckForHiberbootRpc(0, v18) )
    {
      LogoffFlags &= 0xFFFFFFF4;
      CGlobalStore::SetLogoffFlags(*(CGlobalStore **)v2, LogoffFlags);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids, v19);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent() && ((LogoffFlags & 0xB) == 0 || v14) )
  {
    v20 = *(_QWORD *)(v2 + 24);
    v25 = *(_DWORD *)(v20 + 128);
    v26 = *(_DWORD *)(v20 + 132);
    NotifyInteractiveSessionLogoff(&v25);
  }
  if ( qword_14009A5C8 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        72LL,
        &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids,
        *(unsigned int *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    WinSqmEndSession(qword_14009A5C0);
    qword_14009A5C0 = 0LL;
  }
  WLEventWriteWinSqmUserSessionChange(
    &WLEvt_WinSqmUserLogoff,
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
    *(void **)(*(_QWORD *)(v2 + 24) + 160LL));
  v21 = *(CUser **)(v2 + 24);
  if ( v21 )
  {
    if ( **(CUser *(__fastcall ***)(CUser *, char))v21 == CUser::`vector deleting destructor' )
      CUser::`vector deleting destructor'(v21, 1);
    else
      _guard_dispatch_icall_fptr();
  }
  *(_QWORD *)(v2 + 24) = 0LL;
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
