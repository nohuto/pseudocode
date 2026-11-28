/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C01844FC
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024593C (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0245A18 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
