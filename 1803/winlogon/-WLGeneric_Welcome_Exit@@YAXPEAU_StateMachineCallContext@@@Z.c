/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004BE20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400525A0 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 */

void __fastcall WLGeneric_Welcome_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Stop);
}
