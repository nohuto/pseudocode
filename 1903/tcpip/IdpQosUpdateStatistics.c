/*
 * XREFs of IdpQosUpdateStatistics @ 0x1C01A1E30
 * Callers:
 *     IdpProcessQueryStatsIoctl @ 0x1C0255684 (IdpProcessQueryStatsIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0176D4C (WfpHashtableIteratorGetNext.c)
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01A1F00 (IdpQosUpdateStatisticsForFlow.c)
 */

__int64 IdpQosUpdateStatistics()
{
  __int64 updated; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable[6]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v3; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // [rsp+68h] [rbp+18h] BYREF

  updated = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  memset(HashTable, 0, sizeof(HashTable));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  RtlInitEnumerationHashTable(&gIdpQosFlowTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  HashTable[0] = &gIdpQosFlowTable;
  do
  {
    if ( !WfpHashtableIteratorGetNext((__int64)HashTable, &v4) )
      break;
    updated = IdpQosUpdateStatisticsForFlow(v4);
  }
  while ( !updated );
  RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  if ( updated )
    WfpReportError(updated, (int)"IdpQosUpdateStatistics");
  return updated;
}
