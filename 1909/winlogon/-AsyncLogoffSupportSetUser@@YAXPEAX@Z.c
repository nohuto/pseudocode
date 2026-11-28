/*
 * XREFs of ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14006F5C4
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012C80 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008281C (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AsyncLogoffSupportSetUser(void *a1)
{
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  hToken = a1;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
}
