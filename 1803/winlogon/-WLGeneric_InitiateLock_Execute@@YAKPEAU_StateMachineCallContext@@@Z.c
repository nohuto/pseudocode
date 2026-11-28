/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018520
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B6A0 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005298 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000F5DC (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400130A8 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140017414 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14001743C (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x14001D664 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140030854 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14003C5C0 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140043590 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14004432C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x1400472FC (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140047358 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140050758 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400516F4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140052254 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiInformLogonUI @ 0x14006B068 (WluiInformLogonUI.c)
 *     WluiReleaseUI @ 0x14006B510 (WluiReleaseUI.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  char v1; // r13
  __int64 v2; // rdi
  unsigned int v3; // r15d
  ULONGLONG TickCount64; // rbx
  CSession *v5; // rcx
  CMachine *v6; // rcx
  void *v7; // rdx
  unsigned int v8; // r8d
  unsigned __int8 v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  void *NotifyConfig; // rax
  int v13; // eax
  CUser *v14; // rcx
  CMachine *v15; // rcx
  _RPC_ASYNC_STATE *v16; // r15
  RPC_STATUS v17; // eax
  int v18; // eax
  unsigned int v19; // r9d
  char v21; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-114h] BYREF
  char v23; // [rsp+38h] [rbp-110h] BYREF
  char v24; // [rsp+39h] [rbp-10Fh] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-10Ch] BYREF
  unsigned int v26; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-100h] BYREF
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-F8h] BYREF
  ULONGLONG v29; // [rsp+58h] [rbp-F0h] BYREF
  PRPC_ASYNC_STATE pAsync[4]; // [rsp+60h] [rbp-E8h]
  char pData[32]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int *v32; // [rsp+A0h] [rbp-A8h]
  __int64 v33; // [rsp+A8h] [rbp-A0h]
  char *v34; // [rsp+B0h] [rbp-98h]
  __int64 v35; // [rsp+B8h] [rbp-90h]
  unsigned int *v36; // [rsp+C0h] [rbp-88h]
  __int64 v37; // [rsp+C8h] [rbp-80h]
  char *v38; // [rsp+D0h] [rbp-78h]
  __int64 v39; // [rsp+D8h] [rbp-70h]
  char *v40; // [rsp+E0h] [rbp-68h]
  __int64 v41; // [rsp+E8h] [rbp-60h]
  unsigned int *v42; // [rsp+F0h] [rbp-58h]
  __int64 v43; // [rsp+F8h] [rbp-50h]
  unsigned __int64 *v44; // [rsp+100h] [rbp-48h]
  __int64 v45; // [rsp+108h] [rbp-40h]
  ULONGLONG *v46; // [rsp+110h] [rbp-38h]
  __int64 v47; // [rsp+118h] [rbp-30h]

  v1 = 0;
  v22 = 0;
  v25 = 0;
  v2 = *((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)pAsync, 8));
  v27 = HIDWORD(_mm_srli_si128(*(__m128i *)pAsync, 8).m128i_u64[0]);
  v29 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v29 = TickCount64 - plii.dwTime;
  if ( !v3 )
    v3 = 2;
  v26 = v3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 328LL)
    && (unsigned int)CUser::IsLockWorkstationDisabled(*(CUser **)(v2 + 24))
    || (v5 = *(CSession **)(v2 + 16), *((_DWORD *)v5 + 37) == 3) )
  {
    WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
    WluiReleaseUI();
    v25 = 1;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      v6 = WPP_GLOBAL_Control;
    }
    v1 = 1;
LABEL_63:
    v21 = 0;
    goto LABEL_64;
  }
  if ( !(unsigned int)CSession::IsRemoteLuidLogon(v5)
    || !WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v7, v8, v9) )
  {
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    AsyncLogoffSupportSessionLocked(1);
    v22 = WluiInformLogonUI(7LL, 2LL, v3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v3);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2
       || !(unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v10, v2) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 328LL) )
    {
      WlDisplayStatusByResourceId(1006LL, 2LL, 16LL, *(_QWORD *)(v2 + 24));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    v11 = CUser::ImpersonateUser(*(CUser **)(v2 + 24), 0);
    v22 = v11;
    if ( v11 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_54;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v11);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
      }
      NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
      v13 = InternalNotifyExecute(NotifyConfig, 4LL, 0LL, 0LL);
      v22 = v13;
      if ( v13 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x21u,
            (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
            v13);
        }
        v22 = 0;
      }
      CUser::StopImpersonating(v14);
    }
    v15 = WPP_GLOBAL_Control;
LABEL_54:
    if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v15 + 7) & 0x4000) != 0 && *((_BYTE *)v15 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v15 + 2), 0x23u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    CUser::StopUserPresencePolling(*(CUser **)(v2 + 24), 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    }
    NotifyPowerMgmt(1);
    v6 = WPP_GLOBAL_Control;
    goto LABEL_63;
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
  v25 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 3LL, 0xFFFFFFFFLL);
  v21 = 1;
  v6 = WPP_GLOBAL_Control;
LABEL_64:
  v16 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x40) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v6 + 2), 0x25u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    v17 = RpcAsyncCompleteCall(v16, 0LL);
    v22 = v17;
    if ( v17
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
        v17);
    }
  }
  if ( !v25 )
  {
    v18 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x12C0u);
    v22 = v18;
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids,
          v18);
      }
    }
  }
  v19 = WlStateMachineSetSignal(v25, 0LL);
  v22 = v19;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v32 = &v22;
    v33 = 4LL;
    v23 = v25 ^ 1;
    v34 = &v23;
    v35 = 1LL;
    v25 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v36 = &v25;
    v37 = 4LL;
    v24 = v1;
    v38 = &v24;
    v39 = 1LL;
    v40 = &v21;
    v41 = 1LL;
    v42 = &v26;
    v43 = 4LL;
    v44 = &v27;
    v45 = 4LL;
    v46 = &v29;
    v47 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140075EC7, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    return v22;
  }
  return v19;
}
