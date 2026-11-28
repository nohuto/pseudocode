/*
 * XREFs of NtfsDereferenceSharedSecurity @ 0x1C0013A48
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0029C80 (NtfsUpgradeFileSecurity.c)
 *     TxfSecureMetadata @ 0x1C002C018 (TxfSecureMetadata.c)
 *     NtfsNotifyAccessCheck @ 0x1C00AEBD8 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x1C00BA948 (NtfsQuerySecurity.c)
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00EE358 (AddCachedSharedSecurityUnsafe.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsCanAdministerVolume @ 0x1C0125174 (NtfsCanAdministerVolume.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01352DC (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C014DA08 (TxfModifySecurity.c)
 *     NtfsGetEffectiveAccess @ 0x1C01B6980 (NtfsGetEffectiveAccess.c)
 *     NtfsDerefExportedSecurityDescriptor @ 0x1C020B220 (NtfsDerefExportedSecurityDescriptor.c)
 *     NtfsPurgeSharedSecurity @ 0x1C020B80C (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0217488 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C0235B28 (TxfDoModifySecurityWork.c)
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
