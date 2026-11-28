/*
 * XREFs of IdpQosDeleteFlow @ 0x1C0230FC8
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C0230F5C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C02310E4 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0231420 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C01439A0 (WfpHashtableRemove.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C0143CE4 (WfpStopTimer.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C017A778 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C0231048 (IdpQosDerefFlow.c)
 */

__int64 __fastcall IdpQosDeleteFlow(__int64 a1)
{
  __int64 v2; // rcx

  WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpQosFlowTable);
  *(_DWORD *)(a1 + 212) |= 1u;
  v2 = -*(_QWORD *)(a1 + 236);
  if ( !*(_QWORD *)(a1 + 236) )
    v2 = -*(_QWORD *)(a1 + 244);
  if ( v2 )
  {
    if ( !WfpStopTimer(gIdpTimerManager, a1 + 24) )
      IdpQosDerefFlow(a1);
    IdpQosUpdateStatisticsForFlow(a1);
  }
  return IdpQosDerefFlow(a1);
}
