/*
 * XREFs of ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D620
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off1_Execute(CGlobalStore ***a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_318da4120f2f3dc1096c9e20743bb581_Traceguids);
  }
  return PseudoLogging_Off(a1[1]);
}
