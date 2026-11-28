/*
 * XREFs of ?MprCancelNotification@@YAXXZ @ 0x14002A3C8
 * Callers:
 *     ?WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B130 (-WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0 (-WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B2B0 (-WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B370 (-WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002B430 (-WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140016118 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140016CAC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 */

void MprCancelNotification(void)
{
  struct _WINLOGON_JOB *v0; // rcx
  struct _WINLOGON_JOB *v1; // [rsp+30h] [rbp+8h] BYREF

  v0 = g_pJob;
  if ( g_pJob )
  {
    g_pJob = 0LL;
    v1 = v0;
    TerminateJob(v0, 0x42Bu);
    DeletepJob(&v1, 0);
  }
}
