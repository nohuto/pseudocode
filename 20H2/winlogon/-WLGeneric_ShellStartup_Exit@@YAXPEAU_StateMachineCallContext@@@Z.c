/*
 * XREFs of ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400314D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_ShellStartup_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 206LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
}
