/*
 * XREFs of ?WLGeneric_Logged_On_Resume_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076C10
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logged_On_Resume_Exit(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
  }
  WlAccessibilitySwitchDesktop(v1, 2LL, 0x3E8u, 0);
  WluiReleaseUI();
}
