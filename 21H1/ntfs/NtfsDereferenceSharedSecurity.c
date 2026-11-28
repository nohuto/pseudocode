/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C00218B8
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002D3E0 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002E590 (TxfSecureMetadata.c)
 *     NtfsQuerySecurity @ 0x1C00E2960 (NtfsQuerySecurity.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C011DE28 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfAccessCheck @ 0x1C012A200 (TxfAccessCheck.c)
 *     NtfsModifySecurity @ 0x1C0143154 (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C0143568 (AddCachedSharedSecurityUnsafe.c)
 *     TxfModifySecurity @ 0x1C0165924 (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0167BB4 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C017B9DC (TxfNewFileCreate.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C0241350 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0241C20 (NtfsNotifyTraverseCheck.c)
 *     NtfsPurgeSharedSecurity @ 0x1C0241FA4 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024DDE4 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C026CDD8 (TxfDoModifySecurityWork.c)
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
