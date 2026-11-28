/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C0246EEC
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C019DCB4 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     IPSecDeleteNsConnEntry @ 0x1C019E3E8 (IPSecDeleteNsConnEntry.c)
 *     ReferenceRemove @ 0x1C01A0850 (ReferenceRemove.c)
 */

void __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  volatile signed __int32 *v1; // rdx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 *)(*a1 + 84);
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( !(unsigned int)ReferenceRemove((__int64)a1, v1) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
    IPSecDeleteNsConnEntry(*a1);
    *a1 = 0LL;
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
  }
}
