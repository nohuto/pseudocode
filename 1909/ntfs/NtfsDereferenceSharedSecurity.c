/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0013234
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002703C (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002BC18 (TxfSecureMetadata.c)
 *     TxfAccessCheck @ 0x1C00D1EE0 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsQuerySecurity @ 0x1C00E4CF0 (NtfsQuerySecurity.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0103DB0 (AddCachedSharedSecurityUnsafe.c)
 *     TxfModifySecurity @ 0x1C010A6E4 (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0150FA4 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C0159F50 (TxfNewFileCreate.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C0217100 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0217990 (NtfsNotifyTraverseCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0217CDC (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223694 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C0240D18 (TxfDoModifySecurityWork.c)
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
