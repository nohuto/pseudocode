/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x1C017A0B0
 * Callers:
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAssignSecurity @ 0x1C0143B6C (NtfsAssignSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CD630 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00F9260 (GetSharedSecurityFromDescriptorUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, void *a3, ULONG a4, char a5)
{
  volatile signed __int32 *SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 656LL));
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, a5);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *((_DWORD *)SharedSecurityFromDescriptorUnsafe + 3) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), (__int64)SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 656LL));
}
