/*
 * XREFs of ?WLGeneric_NotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140031500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_NotifyStartShell_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 190LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
}
