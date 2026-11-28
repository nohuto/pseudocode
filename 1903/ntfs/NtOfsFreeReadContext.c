/*
 * XREFs of NtOfsFreeReadContext @ 0x1C00CC66C
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004ADB0 (NtfsRepairObjectId.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00CC404 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C0110860 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C0159288 (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C015994C (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C016E9A0 (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C01E738C (DeallocateLocalIndexCcb.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020F624 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020FE54 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C021045C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0210C1C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213CC8 (NtfsVerifyOwnerIndex.c)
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
