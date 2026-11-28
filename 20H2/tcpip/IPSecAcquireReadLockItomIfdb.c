/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0184294
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0245A18 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
