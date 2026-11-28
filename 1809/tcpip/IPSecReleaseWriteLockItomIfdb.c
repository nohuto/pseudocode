/*
 * XREFs of IPSecReleaseWriteLockItomIfdb @ 0x1C019CC44
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C024281C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
