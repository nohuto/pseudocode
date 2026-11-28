/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011560
 * Callers:
 *     StateMachineWorkerCallback @ 0x140022680 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400119A0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x140012510 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140013300 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024870 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x14002E6D8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     WluiGetLockScreenIdleTimeout @ 0x14002E910 (WluiGetLockScreenIdleTimeout.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140067594 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned int LockScreenIdleTimeout; // esi
  __int64 v5; // rdx
  unsigned int v6; // esi
  void *v7; // rdi
  HANDLE ProcessHeap; // rax
  BOOL v9; // r15d
  __int64 v12; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  LPVOID lpMem; // [rsp+50h] [rbp-78h] BYREF
  __int128 v15; // [rsp+58h] [rbp-70h]
  __int64 v16; // [rsp+68h] [rbp-60h]
  __int128 v17; // [rsp+70h] [rbp-58h] BYREF
  __int64 v18; // [rsp+80h] [rbp-48h]
  __int64 v19; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+20h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
  }
  v20 = *((_QWORD *)a1 + 1);
  v2 = v20;
  v12 = 0LL;
  v13 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v9 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0;
  v15 = 0uLL;
  v16 = 0LL;
  v17 = 0uLL;
  v18 = 0LL;
  v3 = *(_QWORD *)(v2 + 16);
  LockScreenIdleTimeout = 30000;
  v19 = 0LL;
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v3 + 88) )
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
                               &v19) )
  {
    if ( *(_WORD *)v19 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v19 + 8);
    WinStationFreePropertyValue();
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
      LockScreenIdleTimeout);
  }
  ToSetTimeout(LockScreenIdleTimeout, &v17);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) )
    v5 = 3LL;
  else
    v5 = 0LL;
  v6 = RequestCredentials(v2, v5, v9);
  ToResetTimeout();
  if ( !v6 )
  {
    v6 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v12);
    memset(lpMem, 0, (unsigned int)v13);
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
    {
      UHHeapFree(&lpMem);
    }
    else
    {
      v7 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v7);
      lpMem = 0LL;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) = 0;
  if ( v6 )
  {
    if ( v6 == 995 )
      return v6;
    if ( v6 != 1223
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v6);
    }
    return WlStateMachineSetSignal(0x23u, 0LL);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
  CGlobalStore::StartGlobalTraceLoggingActivity(*(CGlobalStore **)v2);
  v6 = 13;
  if ( qword_14009A5B8 )
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
  return v6;
}
