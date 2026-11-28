/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C01842B4
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024593C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
