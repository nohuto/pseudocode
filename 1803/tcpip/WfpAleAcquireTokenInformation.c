/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C0136604
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0134C84 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0134E4C (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0134F3C (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0138914 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C021BCC8 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0228078 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpAlepLookupTokenInformation @ 0x1C01367C4 (WfpAlepLookupTokenInformation.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(unsigned __int8 *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  WfpUpdateHash(a1, 8u, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformation(a1, &v8, a2);
  if ( !v4 && !WfpAleIncrementWaitRefEx(*a2 + 16LL, 1) )
    v4 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleAcquireTokenInformation", -1073741275);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  return v4;
}
