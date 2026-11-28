/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C019CBC8
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024281C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
