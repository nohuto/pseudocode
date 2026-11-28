/*
 * XREFs of IPsecDeleteAllFwdStateEntries @ 0x1C024C0C0
 * Callers:
 *     IPsecFwdStateShutdown @ 0x1C024C850 (IPsecFwdStateShutdown.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpHashtableIteratorCreate @ 0x1C0176CF4 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C0176D28 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0176D4C (WfpHashtableIteratorGetNext.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024C148 (IPsecDeleteFwdStateEntry.c)
 */

void IPsecDeleteAllFwdStateEntries()
{
  _BYTE v0[48]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
  WfpHashtableIteratorCreate(&gIPsecFwdStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IPsecDeleteFwdStateEntry(v2, 1LL);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
}
