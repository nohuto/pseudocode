/*
 * XREFs of NtfsPinStream @ 0x1C0118D4C
 * Callers:
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C0118608 (NtfsAllocateBitmapRun.c)
 *     NtfsPinMftRecord @ 0x1C01197B4 (NtfsPinMftRecord.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0137CC0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsFreeBitmapRun @ 0x1C013CE54 (NtfsFreeBitmapRun.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C015541C (NtfsMapOrPinPageInBitmap.c)
 *     PinAttributeForRestart @ 0x1C0177BF0 (PinAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C017905C (NtfsExtendBitmap.c)
 *     NtfsStartCorruptLog @ 0x1C0181D5C (NtfsStartCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsScanMftBitmap @ 0x1C01A1158 (NtfsScanMftBitmap.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F6E7C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F71B4 (NtfsBlockMftRecordAllocation.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsCleanDirectory @ 0x1C0230150 (NtfsCleanDirectory.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02512CC (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329405, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000506BDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329405LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329405LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    FileOffset.QuadPart = a3.QuadPart - v9[244].QuadPart;
  result = CcPinRead(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, a4, *(_DWORD *)(a1 + 8) & 1, Bcb, Buffer);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329431LL);
  return result;
}
