/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C00130E8
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002CE10 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002F31C (TxfSecureMetadata.c)
 *     NtfsQuerySecurity @ 0x1C00E1E20 (NtfsQuerySecurity.c)
 *     NtfsModifySecurity @ 0x1C011BC74 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C011C088 (AddCachedSharedSecurityUnsafe.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C014DA80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfAccessCheck @ 0x1C015A0B0 (TxfAccessCheck.c)
 *     TxfNewFileCreate @ 0x1C01627B0 (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C0166134 (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C016830C (NtOfsPurgeSecurityCache.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C023FA40 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0240310 (NtfsNotifyTraverseCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0240694 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024C4D4 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C026B4D8 (TxfDoModifySecurityWork.c)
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
