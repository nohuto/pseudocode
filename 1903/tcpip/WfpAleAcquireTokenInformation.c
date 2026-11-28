/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C016B95C
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016A140 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C016A310 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C016A418 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C016D108 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C0241550 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024D218 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepLookupTokenInformation @ 0x1C003F260 (WfpAlepLookupTokenInformation.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0082528 (WfpAcquireFastReadLock.c)
 *     WfpUpdateHash @ 0x1C00A50D8 (WfpUpdateHash.c)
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
