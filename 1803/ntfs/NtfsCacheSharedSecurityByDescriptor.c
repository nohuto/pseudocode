/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C0028D0C (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DD104 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0023438 (NtfsReleaseExclusiveScbIfOwned.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00DD3E0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C011BF84 (AddCachedSharedSecurityUnsafe.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CD24 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityByDescriptor(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v8; // rcx
  ULONG IsResourceAcquiredSharedLite; // r15d
  __int64 v10; // r9
  _DWORD *SharedSecurityFromDescriptorUnsafe; // rdi

  v8 = *(_QWORD *)(a1 + 64);
  if ( !*(_QWORD *)(v8 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 648));
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  LOBYTE(v10) = a4;
  SharedSecurityFromDescriptorUnsafe = (_DWORD *)GetSharedSecurityFromDescriptorUnsafe(a1, a2, a3, v10, 1, 0LL);
  ++*SharedSecurityFromDescriptorUnsafe;
  if ( !SharedSecurityFromDescriptorUnsafe[3] )
  {
    SharedSecurityFromDescriptorUnsafe[3] = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL)
                                                                           + 168LL)
                                                               + 96LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL), 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 64), SharedSecurityFromDescriptorUnsafe);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
  return SharedSecurityFromDescriptorUnsafe;
}
