/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002C97C (TxfSecureMetadata.c)
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00F8F4C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C0241478 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0006D30 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00271A4 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00CC118 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CD630 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00F9260 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityByDescriptor(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v10; // r9
  __int64 SharedSecurityFromDescriptorUnsafe; // rdi

  v8 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(v8 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 656));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  if ( !*(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 656LL));
    *(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) = GetSecurityIdFromSecurityDescriptorUnsafe(
                                                             a1,
                                                             SharedSecurityFromDescriptorUnsafe);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                           + 168LL)
                                                               + 104LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 656LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 656LL));
  return SharedSecurityFromDescriptorUnsafe;
}
