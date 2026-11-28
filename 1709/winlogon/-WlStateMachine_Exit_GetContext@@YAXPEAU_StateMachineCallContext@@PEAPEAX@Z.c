/*
 * XREFs of ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140066F18
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400522A0 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140060210 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140060700 (-WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x140053584 (WPP_SF_q.c)
 */

void __fastcall WlStateMachine_Exit_GetContext(struct _StateMachineCallContext *a1, void **a2)
{
  void *i; // rcx
  void *v5; // rax

  for ( i = (void *)*((_QWORD *)a1 + 4); WaitForSingleObject(i, 0x3E8u); i = (void *)*((_QWORD *)a1 + 4) )
  {
    v5 = (void *)*((_QWORD *)a1 + 2);
    *a2 = v5;
    if ( v5 )
      break;
  }
  if ( !*a2 )
    *a2 = (void *)*((_QWORD *)a1 + 2);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_36906f66392333e6cd118e94cfddb5d5_Traceguids, *a2);
  }
}
