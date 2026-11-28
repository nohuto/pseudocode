/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C004A410
 * Callers:
 *     NtfsGetRetrievalPointers @ 0x1C00AE3F0 (NtfsGetRetrievalPointers.c)
 *     NtfsReadFileUsnData @ 0x1C00FD354 (NtfsReadFileUsnData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0147748 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014B6C0 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C0175BD8 (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C01F02BC (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01F1104 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01F20F8 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F31CC (NtfsGetVolumeBitmap.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F7224 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C01F7628 (NtfsQueryFileLayout.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, NTSTATUS **a2, char a3, NTSTATUS *a4)
{
  __int64 v8; // rdx
  NTSTATUS v9; // ecx

  v8 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1639469LL);
  v9 = **a2;
  *a4 = v9;
  if ( FsRtlIsNtstatusExpected(v9) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
