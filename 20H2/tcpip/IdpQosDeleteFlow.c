/*
 * XREFs of IdpQosDeleteFlow @ 0x1C0255FE4
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C0255F5C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C02560CC (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256470 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C009A16C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014CF1C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014D238 (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C0189018 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C025605C (IdpQosDerefFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C02561D4 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  if ( (unsigned int)IdpQosIsPerIPFlow(a1 + 224, v2, v3) )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
