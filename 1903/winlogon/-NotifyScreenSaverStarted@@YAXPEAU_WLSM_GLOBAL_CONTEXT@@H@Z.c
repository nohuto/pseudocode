/*
 * XREFs of ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005E214
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E420 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E800 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005EF00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140019170 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140023A3C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14005D810 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WPP_SF_dl @ 0x140060478 (WPP_SF_dl.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140076B0C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 */

void __fastcall NotifyScreenSaverStarted(CGlobalStore **a1, unsigned int a2)
{
  int v4; // eax
  void *NotifyConfig; // rax
  int v6; // eax
  CUser *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // [rsp+20h] [rbp-18h]

  if ( a2 && (v4 = CUser::ImpersonateUser(a1[4], 0)) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_e0c4f12c8b7e338779f9c437b88e3f01_Traceguids, v4);
    }
  }
  else
  {
    NotifyConfig = CGlobalStore::GetNotifyConfig(*a1, 0, 0LL);
    v6 = InternalNotifyExecute((__int64)NotifyConfig, a2 != 0 ? 6 : 10, 0LL, 0LL, v9, 0LL);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_dl(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, v8, a2, v6);
      }
    }
    if ( a2 )
      CUser::StopImpersonating(v7);
  }
}
