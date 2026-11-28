/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0175CCC
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C02214C0 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
