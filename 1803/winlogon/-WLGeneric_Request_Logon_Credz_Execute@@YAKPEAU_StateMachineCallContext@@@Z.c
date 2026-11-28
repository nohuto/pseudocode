/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B110
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400135C8 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400138FC (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     WPP_SF_dd @ 0x140013D7C (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14003095C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004F5D4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400509E0 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140050A08 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x1400518F8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  BOOL v3; // r15d
  unsigned int LogonDialogTimeout; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  const void *v8; // [rsp+38h] [rbp-80h] BYREF
  __int64 v9; // [rsp+40h] [rbp-78h]
  void *v10; // [rsp+48h] [rbp-70h] BYREF
  __int128 v11; // [rsp+50h] [rbp-68h]
  __int64 v12; // [rsp+60h] [rbp-58h]
  __int128 v13; // [rsp+70h] [rbp-48h] BYREF
  __int64 v14; // [rsp+80h] [rbp-38h]
  __int64 v15; // [rsp+D0h] [rbp+18h]

  WLEventWrite(&WLEvt_RequestCredentials_Start);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v15 = *((_QWORD *)a1 + 1);
  v2 = v15;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0;
  v11 = 0uLL;
  v12 = 0LL;
  v13 = 0uLL;
  v14 = 0LL;
  LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
  ToSetTimeout(LogonDialogTimeout, (__int64)&v13);
  v5 = RequestCredentials(v2, *(_DWORD *)(*(_QWORD *)(v2 + 16) + 220LL) != 0 ? 3 : 0, v3);
  ToResetTimeout();
  if ( !v5 )
  {
    v5 = CGlobalStore::SetCredentials(*(HANDLE **)v2, &v8);
    memset(v10, 0, (unsigned int)v9);
    if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)v2) )
    {
      UHHeapFree(&v10);
    }
    else
    {
      MemoryFree(v10);
      v10 = 0LL;
    }
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) = 0;
  if ( !v5 )
  {
    WLEventWrite(&WLDiagEvt_Logon_Start);
    CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 0);
    v6 = 35;
    return WlStateMachineSetSignal(v6, 0LL);
  }
  if ( v5 != 995 )
  {
    if ( v5 != 1223
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids,
        v5);
    }
    v6 = 36;
    return WlStateMachineSetSignal(v6, 0LL);
  }
  return v5;
}
