/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001280
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EF10 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001E70 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140001ECC (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140001F00 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002598 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002798 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002DCC (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400039AC (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140003BF0 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400055AC (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400076C4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D950 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000DFF0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiInformLogonUI @ 0x14001F540 (WluiInformLogonUI.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14002627C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WluiReleaseUI @ 0x140026478 (WluiReleaseUI.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400392F4 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14005BBDC (WPP_SF_dd.c)
 */

unsigned int __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  ULONGLONG TickCount64; // rbx
  CMachine *v4; // rcx
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  DWORD LastError; // ebx
  CMachine *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned int v15; // eax
  CUser *v16; // rcx
  _RPC_ASYNC_STATE *v17; // rbx
  unsigned __int32 v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // eax
  unsigned int result; // eax
  unsigned int v23; // [rsp+30h] [rbp-138h] BYREF
  bool v24; // [rsp+34h] [rbp-134h] BYREF
  bool v25; // [rsp+35h] [rbp-133h] BYREF
  bool v26; // [rsp+36h] [rbp-132h] BYREF
  int v27; // [rsp+38h] [rbp-130h] BYREF
  int v28; // [rsp+3Ch] [rbp-12Ch] BYREF
  unsigned int v29; // [rsp+40h] [rbp-128h] BYREF
  unsigned int v30[2]; // [rsp+48h] [rbp-120h] BYREF
  DWORD v31; // [rsp+50h] [rbp-118h]
  tagLASTINPUTINFO plii; // [rsp+58h] [rbp-110h] BYREF
  ULONGLONG v33; // [rsp+60h] [rbp-108h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-100h]
  PRPC_ASYNC_STATE pAsync[4]; // [rsp+70h] [rbp-F8h]
  char pData[32]; // [rsp+90h] [rbp-D8h] BYREF
  unsigned int *v37; // [rsp+B0h] [rbp-B8h]
  __int64 v38; // [rsp+B8h] [rbp-B0h]
  unsigned int *v39; // [rsp+C0h] [rbp-A8h]
  __int64 v40; // [rsp+C8h] [rbp-A0h]
  bool *v41; // [rsp+D0h] [rbp-98h]
  __int64 v42; // [rsp+D8h] [rbp-90h]
  unsigned int *v43; // [rsp+E0h] [rbp-88h]
  __int64 v44; // [rsp+E8h] [rbp-80h]
  bool *v45; // [rsp+F0h] [rbp-78h]
  __int64 v46; // [rsp+F8h] [rbp-70h]
  bool *v47; // [rsp+100h] [rbp-68h]
  __int64 v48; // [rsp+108h] [rbp-60h]
  int *v49; // [rsp+110h] [rbp-58h]
  __int64 v50; // [rsp+118h] [rbp-50h]
  int *v51; // [rsp+120h] [rbp-48h]
  __int64 v52; // [rsp+128h] [rbp-40h]
  ULONGLONG *v53; // [rsp+130h] [rbp-38h]
  __int64 v54; // [rsp+138h] [rbp-30h]

  v23 = 0;
  v30[0] = 0;
  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)pAsync, 8));
  v34 = HIDWORD(_mm_srli_si128(*(__m128i *)pAsync, 8).m128i_u64[0]);
  v28 = 0;
  v27 = 0;
  v33 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v33 = TickCount64 - plii.dwTime;
  if ( !v2 )
    v2 = 2;
  v29 = v2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  if ( (*(_DWORD *)(*((_QWORD *)v1 + 2) + 352LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v1 + 4)))
    && *(_DWORD *)(*((_QWORD *)v1 + 2) + 148LL) != 3 )
  {
    if ( ShouldDisconnectOnLock(v1) && WinStationDisconnectWrapper(v1, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
      WluiReleaseUI();
      v30[0] = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
      }
      v28 = 1;
      CSession::ResetAutoLock(*((_QWORD *)v1 + 2), 3LL, 0xFFFFFFFFLL);
LABEL_71:
      v4 = WPP_GLOBAL_Control;
      goto LABEL_72;
    }
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    AsyncLogoffSupportSessionLocked(1);
    v8 = WluiInformLogonUI(7LL, 2LL, v2);
    v23 = v8;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v2, v8);
    }
    if ( (*(_DWORD *)(*((_QWORD *)v1 + 2) + 144LL) != 2
       || !(unsigned int)IsSASRequired(v1) && (unsigned int)IsLockScreenDisabled(v1, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v9, v1) != 2)
      && !*(_DWORD *)(*((_QWORD *)v1 + 2) + 352LL) )
    {
      WlDisplayStatusByResourceId(1006LL, 2LL, 16LL, *((_QWORD *)v1 + 4));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, v1);
    WlAccessibilitySwitchDesktop(v1, 0LL, 0LL, 0LL);
    v10 = *((_QWORD *)v1 + 4);
    LastError = 0;
    v31 = 0;
    if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v10 + 136)) )
    {
      LastError = GetLastError();
      v31 = LastError;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_43:
        v23 = LastError;
        if ( LastError )
        {
          if ( v12 == (CMachine *)&WPP_GLOBAL_Control )
          {
LABEL_66:
            CUser::StopUserPresencePolling(*((CUser **)v1 + 4), 0);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
            }
            NotifyPowerMgmt(1u);
            goto LABEL_71;
          }
          if ( (*((_DWORD *)v12 + 7) & 0x4000) == 0 || *((_BYTE *)v12 + 25) < 2u )
          {
LABEL_62:
            if ( v12 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v12 + 7) & 0x4000) != 0
              && *((_BYTE *)v12 + 25) >= 5u )
            {
              WPP_SF_(*((_QWORD *)v12 + 2), 40LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
            }
            goto LABEL_66;
          }
          WPP_SF_d(*((_QWORD *)v12 + 2), 39LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, LastError);
        }
        else
        {
          if ( v12 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v12 + 7) & 0x4000) != 0
            && *((_BYTE *)v12 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v12 + 2), 37LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
          }
          v13 = *(_QWORD *)v1;
          RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
          RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v13 + 16));
          v14 = *(_QWORD *)(v13 + 184);
          if ( !v14 )
          {
            SetLastError(0);
            v14 = *(_QWORD *)(v13 + 184);
          }
          v15 = InternalNotifyExecute(v14, 4LL, 0LL);
          v23 = v15;
          if ( v15 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v15);
            }
            v23 = 0;
          }
          CUser::StopImpersonating(v16);
          v2 = v29;
        }
        v12 = WPP_GLOBAL_Control;
        goto LABEL_62;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
    }
    v12 = WPP_GLOBAL_Control;
    goto LABEL_43;
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
  WluiReleaseUI();
  v30[0] = 1;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v27 = 1;
LABEL_72:
  v17 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x40) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 42LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
    v18 = RpcAsyncCompleteCall(v17, 0LL);
    v23 = v18;
    if ( v18
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids, v18);
    }
  }
  v19 = v30[0];
  if ( !v30[0] )
  {
    v20 = ReportAuditingLog(v1, 0x12C0u);
    v23 = v20;
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v30[0] + 44,
          &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids,
          v20);
      }
    }
  }
  result = WlStateMachineSetSignal(v30[0], 0LL);
  v23 = result;
  if ( hProvider > 4u
    && (qword_1400B2710 & 0x400000000000LL) != 0
    && (qword_1400B2718 & 0x400000000000LL) == qword_1400B2718 )
  {
    *(_QWORD *)v30 = 0x1000000LL;
    v37 = v30;
    v38 = 8LL;
    v39 = &v23;
    v40 = 4LL;
    v24 = v19 == 0;
    v41 = &v24;
    v42 = 1LL;
    v29 = *(_DWORD *)(*((_QWORD *)v1 + 2) + 88LL);
    v43 = &v29;
    v44 = 4LL;
    v25 = v27 != 0;
    v45 = &v25;
    v46 = 1LL;
    v26 = v28 != 0;
    v47 = &v26;
    v48 = 1LL;
    v28 = v2;
    v49 = &v28;
    v50 = 4LL;
    v27 = v34;
    v51 = &v27;
    v52 = 4LL;
    v53 = &v33;
    v54 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14009A63D, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    return v23;
  }
  return result;
}
