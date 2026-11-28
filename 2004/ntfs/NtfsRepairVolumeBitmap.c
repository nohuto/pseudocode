/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C024C9A0
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024CFF8 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024D59C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C0148338 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 96), *a2, a3, 0);
}
