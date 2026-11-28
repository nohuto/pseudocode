/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0006D30
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002729C (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002C97C (TxfSecureMetadata.c)
 *     NtfsModifySecurity @ 0x1C00CD1B0 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CD630 (AddCachedSharedSecurityUnsafe.c)
 *     TxfModifySecurity @ 0x1C00D9D24 (TxfModifySecurity.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsQuerySecurity @ 0x1C0109E40 (NtfsQuerySecurity.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtOfsPurgeSecurityCache @ 0x1C014FAF4 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C0158AA0 (TxfNewFileCreate.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C0217870 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0218100 (NtfsNotifyTraverseCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1C021844C (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223E04 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C0241478 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceSharedSecurity(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // r8
  signed __int32 v2; // eax
  bool v3; // cc
  signed __int32 v4; // eax

  v1 = *a1;
  *a1 = 0LL;
  v2 = _InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    ExFreePoolWithTag((PVOID)v1, 0);
  }
}
