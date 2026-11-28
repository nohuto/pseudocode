/*
 * XREFs of ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013DC0 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140013EA8 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016E48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002D8A4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14003000C (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400306C8 (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003CD9C (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14004E848 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

unsigned int __fastcall WLGeneric_TimeoutHandler_Welcome_Execute(struct _StateMachineCallContext *a1)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids);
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
        (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids,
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
          (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids,
          v4);
      }
    }
    else
    {
      WlStateMachine_Execute_SetContext(a1, v6);
      NotifyScreenSaverStarted((CGlobalStore **)v2, 0);
      WaitForJob(v6, 0xFFFFFFFF);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_a3fff12d5cee3f17225375225aebf0f0_Traceguids);
      }
      NotifyScreenSaverStopped((CGlobalStore **)v2, 0);
    }
  }
  CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 0LL, 0LL, 0LL, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v2 + 16));
  return WlStateMachineSetSignal(0, 0LL);
}
