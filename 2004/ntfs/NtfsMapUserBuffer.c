/*
 * XREFs of NtfsMapUserBuffer @ 0x1C0002B1C
 * Callers:
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     TxfLogPriorToWrite @ 0x1C005AC8C (TxfLogPriorToWrite.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1F80 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C00F80B0 (NtfsCommonSetEa.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0111554 (NtfsWriteUsnCloseRecord.c)
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnJournal @ 0x1C01309E0 (NtfsReadUsnJournal.c)
 *     NtfsQueryViewIndex @ 0x1C0199DE4 (NtfsQueryViewIndex.c)
 *     NtfsReadFromPlex @ 0x1C020BDF4 (NtfsReadFromPlex.c)
 *     NtfsEncryptionFsctl @ 0x1C0215700 (NtfsEncryptionFsctl.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021C48C (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsCommonQueryQuota @ 0x1C02357F0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0235D20 (NtfsCommonSetQuota.c)
 *     TxfReadVersion @ 0x1C02662DC (TxfReadVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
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
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787537LL);
    ExRaiseStatus(-1073741670);
  }
  return result;
}
