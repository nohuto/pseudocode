/*
 * XREFs of RemoveReferenceSharedSecurityUnsafe @ 0x1C0023744
 * Callers:
 *     NtfsDereferenceSharedSecurity @ 0x1C0023704 (NtfsDereferenceSharedSecurity.c)
 *     TxfSecureMetadata @ 0x1C0028D0C (TxfSecureMetadata.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C011BF84 (AddCachedSharedSecurityUnsafe.c)
 *     TxfModifySecurity @ 0x1C012231C (TxfModifySecurity.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0125DF0 (NtOfsPurgeSecurityCache.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01E6B54 (NtfsPurgeSharedSecurity.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01F1D70 (NtfsRepairStandardInformationSecurityId.c)
 *     TxfDoModifySecurityWork @ 0x1C020C924 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall RemoveReferenceSharedSecurityUnsafe(_DWORD **a1)
{
  _DWORD *v2; // rcx

  --**a1;
  v2 = *a1;
  if ( !*v2 )
    ExFreePoolWithTag(v2, 0);
  *a1 = 0LL;
}
