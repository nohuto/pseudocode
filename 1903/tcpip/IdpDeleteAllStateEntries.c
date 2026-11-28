/*
 * XREFs of IdpDeleteAllStateEntries @ 0x1C0255878
 * Callers:
 *     IdpStateShutdown @ 0x1C0255AE8 (IdpStateShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0256CF0 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpHashtableIteratorCreate @ 0x1C0176CF4 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C0176D28 (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0176D4C (WfpHashtableIteratorGetNext.c)
 *     IdpDeleteStateEntry @ 0x1C02558FC (IdpDeleteStateEntry.c)
 */

void IdpDeleteAllStateEntries()
{
  _BYTE v0[48]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpDeleteStateEntry(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
}
