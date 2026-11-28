/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C0221A84
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C0175B1C (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     IPSecDeleteNsConnEntry @ 0x1C0176638 (IPSecDeleteNsConnEntry.c)
 *     ReferenceRemove @ 0x1C0178C88 (ReferenceRemove.c)
 */

void __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)ReferenceRemove((__int64)a1, (volatile signed __int32 *)(*a1 + 84)) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v2);
    IPSecDeleteNsConnEntry(*a1);
    *a1 = 0LL;
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v2);
  }
}
