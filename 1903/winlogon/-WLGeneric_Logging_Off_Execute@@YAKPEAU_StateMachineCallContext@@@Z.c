/*
 * XREFs of ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021A10
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000890C (-WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x140009F60 (-GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F410 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001F650 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140024E84 (-IsHiberboot@@YAHK@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WlSecureDesktopiShutdown @ 0x14002F1B0 (WlSecureDesktopiShutdown.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     IsThemesOnLogoffPresent @ 0x140036C68 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140036CBC (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140037B3C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140037BFC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x1400382AC (IsDwmpNotifyUserLogoffPresent.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x14005DC20 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14007BCEC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14007C850 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 */

__int64 __fastcall WLGeneric_Logging_Off_Execute(struct _StateMachineCallContext *a1)
{
  CSession **v2; // rbx
  CSession *v3; // rdi
  unsigned int v4; // r14d
  CSession *v5; // rdi
  HKEY v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r9
  int v11; // r12d
  DWORD v12; // edi
  __int64 v13; // rdx
  CMachine *v14; // rcx
  void *v15; // rcx
  unsigned int v16; // eax
  CSession *v17; // rsi
  __int64 v18; // rcx
  unsigned int v19; // eax
  CUser *v20; // rcx
  unsigned __int16 v21; // di
  unsigned int v22; // esi
  HANDLE *v23; // r15
  __int64 v24; // rdx
  CMachine *v25; // rcx
  unsigned __int16 *String; // rax
  unsigned __int16 *v27; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v29; // eax
  unsigned __int8 v30; // dl
  unsigned int v31; // edi
  CSession *v32; // rcx
  void *v33; // rdi
  DWORD LengthSid; // eax
  CSession *v35; // rcx
  unsigned int v36; // eax
  DWORD LastError; // eax
  unsigned int v38; // eax
  __int64 v40; // [rsp+20h] [rbp-98h]
  int v41; // [rsp+38h] [rbp-80h] BYREF
  int v42; // [rsp+40h] [rbp-78h] BYREF
  __int64 v43; // [rsp+48h] [rbp-70h] BYREF
  _DWORD v44[4]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v45[3]; // [rsp+60h] [rbp-58h] BYREF
  DWORD v46; // [rsp+78h] [rbp-40h]
  int v47; // [rsp+7Ch] [rbp-3Ch]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
  }
  v43 = 0LL;
  v2 = (CSession **)*((_QWORD *)a1 + 1);
  v3 = *v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
  v4 = *((_DWORD *)v3 + 24);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  hToken = 0LL;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  CUser::GenerateLogoffInitiatedAudit(v2[4]);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
  }
  v5 = v2[4];
  v6 = (HKEY)*((_QWORD *)v5 + 28);
  if ( v6 )
  {
    RegCloseKey(v6);
    *((_QWORD *)v5 + 28) = 0LL;
  }
  UnlockWindowStation(*((_QWORD *)v2[2] + 12));
  LockWindowStation(*((_QWORD *)v2[2] + 12));
  v7 = WlAccessibilityOnLogoff(v2);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v7);
  }
  v8 = WlSecureDesktopiShutdown();
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26LL,
        &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids,
        (unsigned int)v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
  }
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v9 = UMgrInformUserLogoff(*((_QWORD *)v2[4] + 17));
    v10 = v9;
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v10 = (unsigned __int16)v9;
    if ( (_DWORD)v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v10);
    }
  }
  SetWindowStationUser(*((_QWORD *)v2[2] + 12), &v43, 0LL, 0LL);
  v11 = IsHiberboot(v4);
  v12 = 0;
  if ( !ImpersonateLoggedOnUser(*((HANDLE *)v2[4] + 17)) )
  {
    LastError = GetLastError();
    v12 = LastError;
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
    }
  }
  if ( !v12 )
  {
    v15 = (void *)*((_QWORD *)v2[4] + 58);
    if ( v15
      && WaitForSingleObject(v15, 0x1Eu) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 174LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    }
    v16 = WNetClearConnections(0LL);
    if ( v16
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v16);
    }
    if ( (unsigned __int8)IsDwmpNotifyUserLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
      }
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Start);
      DwmpNotifyUserLogoff();
      WLEventWrite(&WLEvt_DwmpNotifyUserLogoff_Stop);
    }
    if ( (unsigned __int8)IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnLogoff_Start);
      ThemesOnLogoff();
      WLEventWrite(&WLEvt_ThemesOnLogoff_Stop);
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids);
    }
    v41 = 0;
    v17 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v17 + 16));
    v18 = *((_QWORD *)v17 + 23);
    if ( !v18 )
    {
      SetLastError(0);
      v18 = *((_QWORD *)v17 + 23);
    }
    v19 = InternalNotifyExecute(
            v18,
            3u,
            (__int64)&v41,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            v40,
            0LL);
    if ( v19 )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v19);
      }
    }
    CUser::StopImpersonating(v20);
  }
  if ( (v4 & 2) != 0 )
  {
    v22 = 8;
    v21 = 1008;
    if ( (v4 & 0x1000000) == 0 )
      v21 = 1205;
  }
  else if ( (v4 & 9) != 0 || v11 )
  {
    v21 = 1204;
    v22 = 7;
  }
  else
  {
    v21 = 1003;
    v22 = 5;
  }
  v23 = (HANDLE *)v2[4];
  if ( (unsigned __int8)IsWinLogonExtPresent(v14, v13) )
  {
    String = AllocAndLoadString(v21, v23);
    v27 = String;
    if ( String )
    {
      WlDisplayStatus((__int64)String, v22, 0x10u);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v27);
    }
  }
  if ( (v4 & 0x4000000) != 0 )
  {
    if ( (unsigned __int8)IsConfigureUserArsoPresent() )
    {
      v38 = ConfigureUserArso(*((_QWORD *)v2[4] + 20));
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v38);
      }
    }
  }
  if ( (v4 & 0x20000) == 0 && (v4 & 0xB) != 0 )
  {
    v29 = LogoffFlagsToShutdownFlags(v4) | 0x23;
    if ( (v4 & 0x2000) != 0 )
      v29 |= 0x80000000;
    v31 = InternalInitiateShutdown(0, v29, 0x500FFu, 0LL, 0);
    if ( v31 || (unsigned int)CallCheckForHiberbootRpc(0, v30) )
    {
      v4 &= 0xFFFFFFF4;
      v44[2] = v4;
      CGlobalStore::SetLogoffFlags(*v2, v4);
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v31);
      }
    }
  }
  if ( (unsigned __int8)IsWinLogonExtPresent(v25, v24) && ((v4 & 0xB) == 0 || v11) )
  {
    v32 = v2[4];
    v44[0] = *((_DWORD *)v32 + 32);
    v44[1] = *((_DWORD *)v32 + 33);
    NotifyInteractiveSessionLogoff(v44);
  }
  if ( qword_1400B7438 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        89LL,
        &WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        *((unsigned int *)v2[2] + 22));
    }
    WinSqmEndSession(qword_1400B7430);
    qword_1400B7430 = 0LL;
  }
  v33 = (void *)*((_QWORD *)v2[4] + 20);
  v42 = *((_DWORD *)v2[2] + 22);
  if ( v33 && g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff) )
  {
    v45[0] = &v42;
    v45[1] = 4LL;
    LengthSid = GetLengthSid(v33);
    v45[2] = v33;
    v46 = LengthSid;
    v47 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WinSqmUserLogoff, 2u, (PEVENT_DATA_DESCRIPTOR)v45);
  }
  v35 = v2[4];
  if ( v35 )
    (**(void (__fastcall ***)(CSession *, __int64))v35)(v35, 1LL);
  v2[4] = 0LL;
  if ( (unsigned __int8)IsCamCleanupDisardedCandidateAccountsPresent() )
  {
    v36 = CamCleanupDisardedCandidateAccounts();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_cefabecc9ec93e4f7a5360d78adf8387_Traceguids, v36);
    }
  }
  UpdatePerUserSystemParameters(0LL);
  return WlStateMachineSetSignal(0LL, 0LL);
}
