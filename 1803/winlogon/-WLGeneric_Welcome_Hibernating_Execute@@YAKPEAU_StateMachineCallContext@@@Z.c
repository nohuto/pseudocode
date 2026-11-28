/*
 * XREFs of ?WLGeneric_Welcome_Hibernating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BBD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Welcome_Hibernating_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_1f7b0d6a5bb633e037699432fedc66c3_Traceguids);
  }
  return 0LL;
}
