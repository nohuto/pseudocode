/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C004A9D0
 * Callers:
 *     NtfsGetRetrievalPointers @ 0x1C00ADEF0 (NtfsGetRetrievalPointers.c)
 *     NtfsReadFileUsnData @ 0x1C012D5B4 (NtfsReadFileUsnData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0146168 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014AACC (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C016DDFC (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C01F0A78 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C01F18C4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1F50 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C01F28B8 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01F398C (NtfsGetVolumeBitmap.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F79E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C01F7DE8 (NtfsQueryFileLayout.c)
 *     NtfsReadRawEncrypted @ 0x1C01FAF88 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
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
