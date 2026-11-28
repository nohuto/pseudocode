/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005EF00
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400080B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E214 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E300 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140061008 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140070338 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140072818 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x140072E94 (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140079B48 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  int InactivitySettings; // eax
  int v4; // eax
  struct _WINLOGON_JOB *v6; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-260h] BYREF
  char *v8; // [rsp+40h] [rbp-258h]
  int v9; // [rsp+48h] [rbp-250h]
  _BYTE v10[12]; // [rsp+50h] [rbp-248h] BYREF
  char v11; // [rsp+5Ch] [rbp-23Ch] BYREF

  v6 = 0LL;
  memset_0(v10, 0, 0x224uLL);
  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v2 + 16), (struct _INACTIVITY_SETTINGS *)v10);
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
        InactivitySettings);
    }
  }
  else
  {
    v7[1] = 1;
    v7[0] = 1;
    v8 = &v11;
    v9 = 0;
    v4 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v2, (struct SCREEN_SAVER_DATA *)v7, &v6);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Eu,
          (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids,
          v4);
      }
    }
    else
    {
      WlStateMachine_Execute_SetContext(a1, v6);
      NotifyScreenSaverStarted((CGlobalStore **)v2, 0);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      WaitForJob(v6, 0xFFFFFFFF);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids);
      }
      NotifyScreenSaverStopped((CGlobalStore **)v2, 0);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v2 + 16));
  return WlStateMachineSetSignal(0LL, 0LL);
}
