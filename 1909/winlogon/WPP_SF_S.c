/*
 * XREFs of WPP_SF_S @ 0x1400642CC
 * Callers:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140001DEC (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140007EF0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     NotifyLoadConfiguration @ 0x140009360 (NotifyLoadConfiguration.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000A970 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000DCC4 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14000F258 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14000F788 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x1400111A4 (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012C80 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018380 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140019360 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140019A60 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001D8A0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14002D738 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004DDD8 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140062D3C (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140072008 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076180 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007C650 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14007E058 (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x1400815A0 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 *     ?EasEngineLogFunction@@YAXKPEAG@Z @ 0x140087AA0 (-EasEngineLogFunction@@YAXKPEAG@Z.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x14008A3B0 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x14008CB54 (-FoundDebugger@@YAHPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a4[2 * v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
