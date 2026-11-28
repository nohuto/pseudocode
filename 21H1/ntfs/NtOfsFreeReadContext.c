/*
 * XREFs of NtOfsFreeReadContext @ 0x1C0133128
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004E920 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00E60C0 (NtfsCommonClose.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0132EC0 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsDeleteCcb @ 0x1C017C45C (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1C017C8C0 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C0199E20 (NtfsGetNextViewEntry.c)
 *     DeallocateLocalIndexCcb @ 0x1C020E6C0 (DeallocateLocalIndexCcb.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0237E18 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0238604 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0238BDC (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C0239328 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023C36C (NtfsVerifyOwnerIndex.c)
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
