/*
 * XREFs of IdpDeleteAllStateEntries @ 0x1C02305F0
 * Callers:
 *     IdpStateShutdown @ 0x1C02308B8 (IdpStateShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0231BF4 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C0143924 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C0143954 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0143970 (WfpHashtableIteratorGetNext.c)
 *     IdpDeleteStateEntry @ 0x1C023065C (IdpDeleteStateEntry.c)
 */

void IdpDeleteAllStateEntries()
{
  _BYTE v0[56]; // [rsp+20h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpDeleteStateEntry(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
}
