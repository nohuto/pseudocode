/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CB60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000D200 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000E6F4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000EA9C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x14000EEF0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x140011250 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WebSignInForStubAccounts@@@wil@@CAX_.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400232B0 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     SignalManagerSetSignal @ 0x14002A1E0 (SignalManagerSetSignal.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400301FC (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiGetLockScreenIdleTimeout @ 0x140031334 (WluiGetLockScreenIdleTimeout.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x14006432C (WPP_SF_dd.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140083AD8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  BOOL v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // rdi
  unsigned int LockScreenIdleTimeout; // ebx
  unsigned int v9; // ebx
  void *v10; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v14; // [rsp+50h] [rbp-98h] BYREF
  __int64 v15; // [rsp+58h] [rbp-90h]
  LPVOID lpMem; // [rsp+60h] [rbp-88h] BYREF
  __int64 v17; // [rsp+68h] [rbp-80h]
  __int128 v18; // [rsp+70h] [rbp-78h]
  __int64 v19; // [rsp+80h] [rbp-68h]
  __int128 v20; // [rsp+90h] [rbp-58h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-48h]
  int v22; // [rsp+100h] [rbp+18h]
  __int64 v23; // [rsp+108h] [rbp+20h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
  }
  v17 = *((_QWORD *)a1 + 1);
  v2 = v17;
  v22 = 0;
  v14 = 0LL;
  v15 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0;
  wil::Feature<__WilFeatureTraits_Feature_WebSignInForStubAccounts>::ReportUsageToService(v5, v4);
  v6 = v3 | 0x10;
  v18 = 0uLL;
  v19 = 0LL;
  v20 = 0uLL;
  v21 = 0LL;
  v7 = *(_QWORD *)(v2 + 16);
  LockScreenIdleTimeout = 30000;
  v23 = 0LL;
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v7 + 88) )
  {
    if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
    {
      LockScreenIdleTimeout = 120000;
    }
    else if ( (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0) )
    {
      LockScreenIdleTimeout = -1;
    }
    else
    {
      LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
    }
  }
  else if ( (unsigned __int8)WinStationGetConnectionProperty(
                               0xFFFFFFFFLL,
                               &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT,
                               &v23) )
  {
    if ( *(_WORD *)v23 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v23 + 8);
    WinStationFreePropertyValue();
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      59LL,
      &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
      LockScreenIdleTimeout);
  }
  ToSetTimeout(LockScreenIdleTimeout, &v20);
  v9 = RequestCredentials(v2, *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) != 0 ? 3 : 0, v6);
  ToResetTimeout();
  if ( !v9 )
  {
    v9 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v14);
    memset(lpMem, 0, (unsigned int)v15);
    if ( v22 )
    {
      v10 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
      lpMem = 0LL;
    }
    else
    {
      UHHeapFree(&lpMem);
    }
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 240LL) = 0;
  if ( v9 )
  {
    if ( v9 == 995 )
      return v9;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids, v9);
    }
    return WlStateMachineSetSignal(0x26u, 0LL);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
  CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v2);
  v9 = 13;
  if ( qword_1400C1B80 )
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400C1B80);
  return v9;
}
