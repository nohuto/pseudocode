/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C0242C6C
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C019CB48 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     IPSecDeleteNsConnEntry @ 0x1C019D26C (IPSecDeleteNsConnEntry.c)
 *     ReferenceRemove @ 0x1C019F6A4 (ReferenceRemove.c)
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
