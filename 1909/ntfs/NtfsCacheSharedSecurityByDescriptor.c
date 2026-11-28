/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002BC18 (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00D3E0C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 *     TxfDoModifySecurityWork @ 0x1C0240D18 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0016244 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00D4120 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0102890 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0103DB0 (AddCachedSharedSecurityUnsafe.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityByDescriptor(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v10; // r9
  __int64 SharedSecurityFromDescriptorUnsafe; // rdi
  __int64 v12; // rdx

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
    *(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    NtfsCheckpointCurrentTransaction(a1, v12);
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
