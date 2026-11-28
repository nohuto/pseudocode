/*
 * XREFs of IdpQosDeleteFlow @ 0x1C0256220
 * Callers:
 *     IdpQosDeleteAllFlows @ 0x1C025619C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x1C0256344 (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C0256610 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpStopTimer @ 0x1C00D09B4 (WfpStopTimer.c)
 *     WfpHashtableRemove @ 0x1C0176D84 (WfpHashtableRemove.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01A1F00 (IdpQosUpdateStatisticsForFlow.c)
 *     IdpQosDerefFlow @ 0x1C02562A0 (IdpQosDerefFlow.c)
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
