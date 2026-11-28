/*
 * XREFs of ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D100
 * Callers:
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_ShellStartup_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 187LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
}
