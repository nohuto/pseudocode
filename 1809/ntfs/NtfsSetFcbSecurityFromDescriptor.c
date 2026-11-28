/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x1C01739D8
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C011A510 (NtfsAssignSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00EE358 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C0117380 (GetSharedSecurityFromDescriptorUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 648LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 64), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 648LL));
}
