/*
 * XREFs of NtfsSetFcbSecurityFromDescriptor @ 0x1C0112898
 * Callers:
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0111DC8 (NtfsLoadSecurityDescriptor.c)
 *     NtfsModifySecurity @ 0x1C011BC74 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C0148FC8 (NtfsAssignSecurity.c)
 * Callees:
 *     AddCachedSharedSecurityUnsafe @ 0x1C011C088 (AddCachedSharedSecurityUnsafe.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C014DC10 (GetSharedSecurityFromDescriptorUnsafe.c)
 */

void __fastcall NtfsSetFcbSecurityFromDescriptor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v9; // r9
  __int64 SharedSecurityFromDescriptorUnsafe; // rax

  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
  LOBYTE(v9) = a5;
  SharedSecurityFromDescriptorUnsafe = GetSharedSecurityFromDescriptorUnsafe(a1, a3, a4, v9);
  *(_QWORD *)(a2 + 208) = SharedSecurityFromDescriptorUnsafe;
  if ( *(_DWORD *)(SharedSecurityFromDescriptorUnsafe + 12) )
    AddCachedSharedSecurityUnsafe(*(_QWORD *)(a1 + 96), SharedSecurityFromDescriptorUnsafe);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 664LL));
}
