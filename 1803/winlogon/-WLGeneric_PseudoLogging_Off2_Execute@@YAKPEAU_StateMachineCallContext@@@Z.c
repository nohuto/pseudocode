/*
 * XREFs of ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D0C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_PseudoLogging_Off2_Execute(CGlobalStore ***a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  return PseudoLogging_Off(a1);
}
