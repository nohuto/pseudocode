/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C014DA80
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002CE10 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002F31C (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9658 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C011BC74 (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C014D8E4 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfDoModifySecurityWork @ 0x1C026B4D8 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0012B00 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00130E8 (NtfsDereferenceSharedSecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C011C088 (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CA3C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C014DC10 (GetSharedSecurityFromDescriptorUnsafe.c)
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
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10);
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
