/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C004E51C
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF00C (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF798 (NtfsGetRetrievalPointers.c)
 *     NtfsReadFileUsnData @ 0x1C01035F8 (NtfsReadFileUsnData.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01304D8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015ABE8 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryViewIndex @ 0x1C0199204 (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C02170C0 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C0218194 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C021883C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0219198 (NtfsGetMftRecord.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021DE4C (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C021FE60 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUserDataAccessExceptionFilter(__int64 a1, NTSTATUS **a2, char a3, NTSTATUS *a4)
{
  __int64 v8; // rdx
  NTSTATUS v9; // ecx

  v8 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v8 != 294
    && (_DWORD)v8
    && (unsigned int)(v8 - 298) > 1
    && (unsigned int)v8 < 0xFFFFFFED
    && (_DWORD)v8 != -1073741608
    && (_DWORD)v8 != -1073741802
    && (unsigned int)(v8 + 2147483643) > 1
    && (_DWORD)v8 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1639550LL);
  }
  v9 = **a2;
  *a4 = v9;
  if ( FsRtlIsNtstatusExpected(v9) || !a3 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
