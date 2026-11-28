/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0183454
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0243A18 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
