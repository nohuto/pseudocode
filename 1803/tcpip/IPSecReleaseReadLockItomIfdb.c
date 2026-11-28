/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C0175F4C
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C02213F0 (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02214C0 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
