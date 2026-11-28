/*
 * XREFs of NtOfsFreeReadContext @ 0x1C011CF88
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004E1C0 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00E5580 (NtfsCommonClose.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011CD20 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C017C40C (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C017C870 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0199DE4 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C019AA00 (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C020CD00 (DeallocateLocalIndexCcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0236508 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0236CF4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02372CC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0237A18 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023AA5C (NtfsVerifyOwnerIndex.c)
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
