/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002C018 (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0117078 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0025B74 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00EE358 (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C0117380 (GetSharedSecurityFromDescriptorUnsafe.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityByDescriptor(_QWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v10; // r9
  __int64 SharedSecurityFromDescriptorUnsafe; // rdi

  v8 = a1[8];
  if ( !*(_QWORD *)(v8 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 648));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[8] + 48LL) + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  if ( !*(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[8] + 648LL));
    *(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) = GetSecurityIdFromSecurityDescriptorUnsafe(
                                                             a1,
                                                             SharedSecurityFromDescriptorUnsafe);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseExclusiveScbIfOwned((__int64)a1, *(_QWORD *)(a1[8] + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1[8] + 48LL) + 168LL) + 104LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 48LL) + 168LL), 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1[8] + 648LL));
    AddCachedSharedSecurityUnsafe(a1[8], SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1[8] + 648LL));
  return SharedSecurityFromDescriptorUnsafe;
}
