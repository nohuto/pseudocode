/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x1C015CC68
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAssignSecurity @ 0x1C0119298 (NtfsAssignSecurity.c)
 *     NtfsModifySecurity @ 0x1C0143154 (NtfsModifySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015C228 (NtfsLoadSecurityDescriptor.c)
 * Callees:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C011DFB0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0143568 (AddCachedSharedSecurityUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
