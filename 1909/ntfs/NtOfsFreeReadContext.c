/*
 * XREFs of NtOfsFreeReadContext @ 0x1C0102DE4
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtfsQueryDirectory @ 0x1C00DB500 (NtfsQueryDirectory.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0102B7C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsCommonClose @ 0x1C01233B0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C015A738 (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C015ADFC (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0175BD8 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C017677C (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C01E64CC (DeallocateLocalIndexCcb.c)
 *     NtfsQueryFileLayout @ 0x1C01F7628 (NtfsQueryFileLayout.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020EEB4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020F6E4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C020FCEC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C02104AC (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213558 (NtfsVerifyOwnerIndex.c)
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
