/*
 * XREFs of ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140062C60
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseContext @ 0x140013D38 (WluiReleaseContext.c)
 *     WluiReleaseUI @ 0x1400146E4 (WluiReleaseUI.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x140025024 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

void __fastcall WLGeneric_PostChangeActions_Enter(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rbx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
  }
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*v1);
  WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0, 0);
  WluiReleaseUI();
  WlStateMachineSetSignal(0LL, 0LL);
}
