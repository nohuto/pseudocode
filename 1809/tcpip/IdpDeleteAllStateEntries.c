/*
 * XREFs of IdpDeleteAllStateEntries @ 0x1C025186C
 * Callers:
 *     IdpStateShutdown @ 0x1C0251AB8 (IdpStateShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0252C70 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C0175270 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C01752A4 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C01752C8 (WfpHashtableIteratorGetNext.c)
 *     IdpDeleteStateEntry @ 0x1C02518D8 (IdpDeleteStateEntry.c)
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
