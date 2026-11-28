/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C024E2B0
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E908 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024EEAC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C0118608 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 96), *a2, a3, 0);
}
