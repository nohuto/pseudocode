/*
 * XREFs of ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x14002BC70
 * Callers:
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B980 (-WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BA10 (-WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002BAC0 (-WLGeneric_PowerTransition_ShowResumeMsg_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BB40 (-WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WlDisplayPowerMessageStatus(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        enum POWER_ACTION a2,
        enum _SYSTEM_POWER_STATE a3,
        int a4)
{
  __int64 v5; // rcx

  if ( (unsigned int)(a2 - 4) <= 2 )
  {
    v5 = 1100LL;
  }
  else if ( a2 == PowerActionWarmEject )
  {
    v5 = 1103LL;
  }
  else if ( a3 == PowerSystemHibernate )
  {
    v5 = a4 != 0 ? 3000 : 1102;
  }
  else
  {
    v5 = a4 != 0 ? 3001 : 1101;
  }
  return WlDisplayStatusByResourceId(v5, 6LL, 16LL, *((_QWORD *)a1 + 3));
}
