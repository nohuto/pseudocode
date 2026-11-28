/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0023704
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0026C44 (NtfsUpgradeFileSecurity.c)
 *     NtfsQuerySecurity @ 0x1C00D0E6C (NtfsQuerySecurity.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C01E6320 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E6840 (NtfsNotifyTraverseCheck.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtfsDereferenceSharedSecurity(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v2; // rbx

  v2 = (struct _FAST_MUTEX *)(a1 + 648);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 648));
  RemoveReferenceSharedSecurityUnsafe(a2);
  KeReleaseGuardedMutex(v2);
}
