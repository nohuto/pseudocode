/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C013EA5C
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D090 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013D260 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013D368 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0140D38 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C023E0A4 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA28 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpAlepLookupTokenInformation @ 0x1C000F8C4 (WfpAlepLookupTokenInformation.c)
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, ULONG_PTR **a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+50h] [rbp+18h] BYREF
  ULONG_PTR v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpUpdateHash(a1, 8u, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformation(a1, &v8, a2);
  if ( !v4 && !WfpAleIncrementWaitRefEx((__int64)(*a2 + 2), 1) )
    v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireTokenInformation", -1073741275);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  return v4;
}
