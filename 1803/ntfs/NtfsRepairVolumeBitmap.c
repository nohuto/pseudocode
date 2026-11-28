/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C01F2248
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01F27BC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01F2D70 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 64), *a2, a3, 0);
}
