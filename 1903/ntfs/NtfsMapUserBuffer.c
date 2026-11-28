/*
 * XREFs of NtfsMapUserBuffer @ 0x1C0015598
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C0109B10 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsReadUsnJournal @ 0x1C012E4D4 (NtfsReadUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C012FA40 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01312C0 (NtfsCommonSetEa.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014AACC (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     NtfsReadFromPlex @ 0x1C01E6498 (NtfsReadFromPlex.c)
 *     NtfsEncryptionFsctl @ 0x1C01F0A78 (NtfsEncryptionFsctl.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F79E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C01FAF88 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsCommonQueryQuota @ 0x1C020E9A0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C020EE80 (NtfsCommonSetQuota.c)
 *     TxfReadVersion @ 0x1C023C2D4 (TxfReadVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787562LL);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
