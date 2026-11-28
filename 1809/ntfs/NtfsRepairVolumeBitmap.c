/*
 * XREFs of NtfsRepairVolumeBitmap @ 0x1C02179CC
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0217F74 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0218540 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsAllocateBitmapRun @ 0x1C0111144 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsRepairVolumeBitmap(__int64 a1, __int64 *a2, __int64 a3)
{
  NtfsAllocateBitmapRun(a1, *(_QWORD *)(a1 + 64), *a2, a3, 0);
}
