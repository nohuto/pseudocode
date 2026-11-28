/*
 * XREFs of ?WlStateMachine_Exit_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140082410
 * Callers:
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A9A0 (-WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x140068CA8 (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Exit_SetContext(struct _StateMachineCallContext *a1, void *a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_fa058be0cb0e34a25b025909c16d0e3a_Traceguids, 0LL);
  }
  *((_QWORD *)a1 + 2) = 0LL;
}
