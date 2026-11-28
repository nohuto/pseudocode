/*
 * XREFs of ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400776F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_InitiateLock_On_Resume_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_b7f853e44423350d099542e4989fdf3e_Traceguids);
  }
  return WLGeneric_InitiateLock_Execute(a1);
}
