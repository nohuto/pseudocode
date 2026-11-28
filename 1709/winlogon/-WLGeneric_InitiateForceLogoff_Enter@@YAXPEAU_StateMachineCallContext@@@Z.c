/*
 * XREFs of ?WLGeneric_InitiateForceLogoff_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400568F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall WLGeneric_InitiateForceLogoff_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_f7d8608f83123ed377e200fb94de54e5_Traceguids);
  }
  AsyncLogoff((PVOID)0x14);
}
