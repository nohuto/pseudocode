/*
 * XREFs of WPP_SF_S @ 0x14004FC80
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000A2F0 (NotifyLoadConfiguration.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000B910 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?SpewCurrentDesktop@CSession@@QEAAXXZ @ 0x1400108D0 (-SpewCurrentDesktop@CSession@@QEAAXXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010B20 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400155C0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140016A50 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140017080 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14001B5FC (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001B790 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001F2E4 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140027BE4 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x14002E6D8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004E5FC (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140058B34 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B700 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140061DF4 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x1400634C8 (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140066690 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 *     ?EasEngineLogFunction@@YAXKPEAG@Z @ 0x140069930 (-EasEngineLogFunction@@YAXKPEAG@Z.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14006C0EC (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x14006EA6C (-FoundDebugger@@YAHPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
