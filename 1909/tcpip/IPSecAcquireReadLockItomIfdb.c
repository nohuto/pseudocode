/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C019DD20
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0246B60 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
