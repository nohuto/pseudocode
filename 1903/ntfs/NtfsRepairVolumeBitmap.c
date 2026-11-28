/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C02242F4
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02248CC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0224EB0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C00C02FC (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 96), *a2, a3, 0);
}
