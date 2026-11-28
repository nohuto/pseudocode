/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006DD0
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005C860 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140005378 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400054A8 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140006B80 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140006BD8 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140006C08 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140006C54 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140007734 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400119A0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14001995C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024870 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140029BF4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x1400342E8 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rsi
  unsigned int v2; // r15d
  ULONGLONG TickCount64; // rbx
  CSession *v4; // rcx
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  unsigned __int32 v8; // eax
  __int64 v9; // rcx
  unsigned __int32 v10; // eax
  __int64 v11; // r15
  unsigned __int32 v12; // eax
  CUser *v13; // rcx
  CSession *v14; // rcx
  CSession *v15; // rcx
  __int64 v16; // rcx
  _RPC_ASYNC_STATE *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // r9d
  unsigned __int32 v21; // eax
  unsigned __int32 v22; // [rsp+30h] [rbp-118h] BYREF
  bool v23; // [rsp+34h] [rbp-114h] BYREF
  bool v24; // [rsp+35h] [rbp-113h] BYREF
  bool v25; // [rsp+36h] [rbp-112h] BYREF
  int v26; // [rsp+38h] [rbp-110h] BYREF
  int v27; // [rsp+3Ch] [rbp-10Ch] BYREF
  unsigned int v28; // [rsp+40h] [rbp-108h]
  unsigned int v29; // [rsp+44h] [rbp-104h] BYREF
  tagLASTINPUTINFO plii; // [rsp+48h] [rbp-100h] BYREF
  ULONGLONG v31; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-F0h]
  PRPC_ASYNC_STATE pAsync[4]; // [rsp+60h] [rbp-E8h]
  char pData[32]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int32 *v35; // [rsp+A0h] [rbp-A8h]
  __int64 v36; // [rsp+A8h] [rbp-A0h]
  bool *v37; // [rsp+B0h] [rbp-98h]
  __int64 v38; // [rsp+B8h] [rbp-90h]
  unsigned int *v39; // [rsp+C0h] [rbp-88h]
  __int64 v40; // [rsp+C8h] [rbp-80h]
  bool *v41; // [rsp+D0h] [rbp-78h]
  __int64 v42; // [rsp+D8h] [rbp-70h]
  bool *v43; // [rsp+E0h] [rbp-68h]
  __int64 v44; // [rsp+E8h] [rbp-60h]
  int *v45; // [rsp+F0h] [rbp-58h]
  __int64 v46; // [rsp+F8h] [rbp-50h]
  int *v47; // [rsp+100h] [rbp-48h]
  __int64 v48; // [rsp+108h] [rbp-40h]
  ULONGLONG *v49; // [rsp+110h] [rbp-38h]
  __int64 v50; // [rsp+118h] [rbp-30h]

  v22 = 0;
  v28 = 0;
  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  v2 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)pAsync, 8));
  v32 = HIDWORD(_mm_srli_si128(*(__m128i *)pAsync, 8).m128i_u64[0]);
  v27 = 0;
  v26 = 0;
  v31 = 0LL;
  TickCount64 = GetTickCount64();
  plii = (tagLASTINPUTINFO)8LL;
  if ( GetLastInputInfo(&plii) )
    v31 = TickCount64 - plii.dwTime;
  if ( !v2 )
    v2 = 2;
  v29 = v2;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  if ( *(_DWORD *)(*((_QWORD *)v1 + 2) + 320LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v1 + 3)) )
  {
    v4 = (CSession *)*((_QWORD *)v1 + 2);
    if ( *((_DWORD *)v4 + 37) != 3 )
    {
      if ( (unsigned int)CSession::IsRemoteLuidLogon(v4) && WinStationDisconnectWrapper(v1, v5, v6, v7) )
      {
        WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
        v28 = 1;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        }
        v27 = 1;
        CSession::ResetAutoLock(*((_QWORD *)v1 + 2), 3LL, 0xFFFFFFFFLL);
LABEL_32:
        v15 = WPP_GLOBAL_Control;
        goto LABEL_64;
      }
      if ( g_fIgnoreLockEvent )
        g_fIgnoreLockEvent = 0;
      else
        WLEventWrite(&WLDiagEvt_Lock_Start);
      AsyncLogoffSupportSessionLocked(1);
      v8 = WluiInformLogonUI(7LL, 2LL, v2);
      v22 = v8;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v2, v8);
      }
      if ( (*(_DWORD *)(*((_QWORD *)v1 + 2) + 144LL) != 2
         || !(unsigned int)IsSASRequired(v1) && (unsigned int)IsLockScreenDisabled(v1, 1)
         || (unsigned int)CSession::GetLockScreenDesktop(v9, v1) != 2)
        && !*(_DWORD *)(*((_QWORD *)v1 + 2) + 320LL) )
      {
        WlDisplayStatusByResourceId(1006LL, 2LL, 16LL);
      }
      WlAccessibilitySwitchDesktop(v1, 0LL, 0LL, 0LL);
      v10 = CUser::ImpersonateUser(*((CUser **)v1 + 3), 0);
      v22 = v10;
      if ( v10 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_27;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v10);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
        }
        v11 = *(_QWORD *)v1;
        RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v1 + 16LL));
        RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 16));
        if ( !*(_QWORD *)(v11 + 128) )
          SetLastError(0);
        v12 = InternalNotifyExecute(*(_QWORD *)(v11 + 128), 4LL, 0LL);
        v22 = v12;
        if ( v12 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v12);
          }
          v22 = 0;
        }
        CUser::StopImpersonating(v13);
        v2 = v29;
      }
      v14 = WPP_GLOBAL_Control;
LABEL_27:
      if ( v14 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v14 + 2), 35LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
      CUser::StopUserPresencePolling(*((CUser **)v1 + 3), 0);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
      }
      NotifyPowerMgmt(1);
      goto LABEL_32;
    }
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0LL, 0LL);
  WluiReleaseUI(v16);
  v28 = 1;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    v15 = WPP_GLOBAL_Control;
  }
  v26 = 1;
LABEL_64:
  v17 = pAsync[0];
  if ( pAsync[0] )
  {
    if ( v15 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x40) != 0 && *((_BYTE *)v15 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v15 + 2), 37LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
    v21 = RpcAsyncCompleteCall(v17, 0LL);
    v22 = v21;
    if ( v21
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v21);
    }
  }
  if ( !v28 )
  {
    v18 = ReportAuditingLog(v1, 0x12C0u);
    v22 = v18;
    if ( v18 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids, v18);
      }
    }
  }
  v19 = WlStateMachineSetSignal(v28, 0LL);
  v22 = v19;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v35 = &v22;
    v36 = 4LL;
    v23 = v28 == 0;
    v37 = &v23;
    v38 = 1LL;
    v29 = *(_DWORD *)(*((_QWORD *)v1 + 2) + 88LL);
    v39 = &v29;
    v40 = 4LL;
    v24 = v26 != 0;
    v41 = &v24;
    v42 = 1LL;
    v25 = v27 != 0;
    v43 = &v25;
    v44 = 1LL;
    v27 = v2;
    v45 = &v27;
    v46 = 4LL;
    v26 = v32;
    v47 = &v26;
    v48 = 4LL;
    v49 = &v31;
    v50 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140080CEF, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    return v22;
  }
  return v19;
}
