/*
 * XREFs of ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D4C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off1_Execute(CGlobalStore ***a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  return PseudoLogging_Off(a1[1]);
}
