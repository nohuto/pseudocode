/*
 * XREFs of NtfsPinStream @ 0x1C012F85C
 * Callers:
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C010892C (NtfsCreateNonresidentWithValue.c)
 *     NtfsFreeBitmapRun @ 0x1C010DAC0 (NtfsFreeBitmapRun.c)
 *     NtfsChangeAttributeValue @ 0x1C0127710 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C012F0E8 (NtfsAllocateBitmapRun.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C0154770 (NtfsMapOrPinPageInBitmap.c)
 *     PinAttributeForRestart @ 0x1C01743E0 (PinAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C017584C (NtfsExtendBitmap.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsStartCorruptLog @ 0x1C018EAE0 (NtfsStartCorruptLog.c)
 *     NtfsScanMftBitmap @ 0x1C01A23B8 (NtfsScanMftBitmap.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F656C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F68A4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsPerformHotFix @ 0x1C020A830 (NtfsPerformHotFix.c)
 *     NtfsCleanDirectory @ 0x1C022F8F8 (NtfsCleanDirectory.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0250C3C (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPinStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *Bcb, PVOID *Buffer)
{
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER *v9; // rdx
  LARGE_INTEGER v10; // rcx
  BOOLEAN result; // al
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp+18h] BYREF

  FileOffset = a3;
  if ( a3.QuadPart < 0
    || (v8 = *(LARGE_INTEGER *)(a2 + 24), a3.QuadPart > v8.QuadPart)
    || (v9 = *(LARGE_INTEGER **)(a2 + 176), v10 = v9[978], a3.QuadPart > v10.QuadPart)
    || a4 > v8.QuadPart - a3.QuadPart
    || a4 > v10.QuadPart - a3.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329396, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000506B4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329396LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329396LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    FileOffset.QuadPart = a3.QuadPart - v9[244].QuadPart;
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, a4, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329422LL);
  return result;
}
