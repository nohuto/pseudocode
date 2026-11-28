/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C024DC20
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024E278 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024E81C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C012F0E8 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 96), *a2, a3, 0);
}
