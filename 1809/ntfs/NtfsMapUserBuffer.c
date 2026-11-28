/*
 * XREFs of NtfsMapUserBuffer @ 0x1C0006A68
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C00457E4 (NtfsQueryDirectAccessExtents.c)
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
 *     NtfsGetRetrievalPointers @ 0x1C00AF214 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BA630 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryEa @ 0x1C00E3720 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnJournal @ 0x1C00E88CC (NtfsReadUsnJournal.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C012DA30 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C016ABE8 (NtfsQueryViewIndex.c)
 *     NtfsReadFromPlex @ 0x1C01D2BF4 (NtfsReadFromPlex.c)
 *     NtfsEncryptionFsctl @ 0x1C01DD868 (NtfsEncryptionFsctl.c)
 *     NtfsGetVolumeBitmap @ 0x1C01E06E0 (NtfsGetVolumeBitmap.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsCommonQueryQuota @ 0x1C01FBCA0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01FC180 (NtfsCommonSetQuota.c)
 *     TxfReadVersion @ 0x1C0230A28 (TxfReadVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall NtfsMapUserBuffer(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  PVOID result; // rax
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
  {
    result = *(PVOID *)(v4 + 24);
  }
  else
  {
    v7 = 32;
    if ( !v5 )
      v7 = a2;
    result = MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v7 | 0x40000000u);
  }
  if ( !result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787545LL);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
