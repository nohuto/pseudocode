/*
 * XREFs of NtOfsFreeReadContext @ 0x1C0103D78
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004E350 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C00CC2F4 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00DE3A0 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00E5B00 (NtfsCommonClose.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0103B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C0178C5C (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C01790C0 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C019B3E8 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C019C004 (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C020DDC0 (DeallocateLocalIndexCcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02375C8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0237DB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023838C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0238AD8 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023BB1C (NtfsVerifyOwnerIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *P)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)P[47];
  if ( v2 && v2 != (char *)P + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)P[12];
  if ( v3 != P + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(P, 0);
}
