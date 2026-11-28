/*
 * XREFs of NtfsMapStream @ 0x1C0110FE8
 * Callers:
 *     NtfsLockFileRange @ 0x1C0009FA4 (NtfsLockFileRange.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C00234D4 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD780 (NtfsReadMftRecord.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0103B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01060FC (NtfsInitializeRecordAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C0110D70 (NtfsRunIsClearOrSet.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C0111FB8 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C0154770 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C0182240 (NtfsScanEntireBitmap.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 *     NtfsGetMftRecord @ 0x1C0218898 (NtfsGetMftRecord.c)
 *     NtfsCleanDirectory @ 0x1C022F8F8 (NtfsCleanDirectory.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C02424AC (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsMapStream(__int64 a1, __int64 a2, LARGE_INTEGER a3, ULONG a4, PVOID *a5, PVOID *a6)
{
  BOOLEAN result; // al
  LARGE_INTEGER v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  if ( a3.QuadPart < 0 || a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329193, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000505E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329193LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 329193LL);
  }
  result = CcMapData(*(PFILE_OBJECT *)(a2 + 264), &v9, a4, 1u, a5, a6);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329220LL);
  return result;
}
