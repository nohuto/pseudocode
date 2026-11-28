/*
 * XREFs of ?WLGeneric_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140008E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_Locked_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
}
