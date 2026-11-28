/*
 * XREFs of ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140074150
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140007504 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WluiReleaseUI @ 0x140025728 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

void __fastcall WLGeneric_CAD_Return_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEFu, (__int64)&WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) )
  {
    WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
    WluiReleaseUI();
  }
  WlStateMachineSetSignal(0LL, 0LL);
}
