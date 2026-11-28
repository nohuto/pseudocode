/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C0134860
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002C880 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002EAE8 (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C08 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C0102A64 (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C01346C4 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfDoModifySecurityWork @ 0x1C026C758 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0006C60 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028A8C (NtfsReleaseExclusiveScbIfOwned.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0102E78 (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010382C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C01349F0 (GetSharedSecurityFromDescriptorUnsafe.c)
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 664));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  if ( !*(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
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
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
  return SharedSecurityFromDescriptorUnsafe;
}
