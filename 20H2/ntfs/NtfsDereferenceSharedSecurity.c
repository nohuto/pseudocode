/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0006C60
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002C880 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002EAE8 (TxfSecureMetadata.c)
 *     NtfsQuerySecurity @ 0x1C00E23A0 (NtfsQuerySecurity.c)
 *     NtfsModifySecurity @ 0x1C0102A64 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0102E78 (AddCachedSharedSecurityUnsafe.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0134860 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfAccessCheck @ 0x1C0140E70 (TxfAccessCheck.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0164324 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C01781DC (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C017C7C4 (TxfModifySecurity.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C0240CC0 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241590 (NtfsNotifyTraverseCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0241914 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024D754 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C026C758 (TxfDoModifySecurityWork.c)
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
