/*
 * XREFs of IPsecDeleteAllFwdStateEntries @ 0x1C0226F90
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C0143924 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C0143954 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0143970 (WfpHashtableIteratorGetNext.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 */

void IPsecDeleteAllFwdStateEntries()
{
  _BYTE v0[56]; // [rsp+20h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
  WfpHashtableIteratorCreate(&gIPsecFwdStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IPsecDeleteFwdStateEntry(v2, 1LL);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
}
