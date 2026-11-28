/*
 * XREFs of NtfsUserDataAccessExceptionFilter @ 0x1C004DDBC
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CE4EC (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CEC78 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryAllocatedRanges @ 0x1C011020C (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0111554 (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadFileUsnData @ 0x1C0133608 (NtfsReadFileUsnData.c)
 *     NtfsQueryViewIndex @ 0x1C0199DE4 (NtfsQueryViewIndex.c)
 *     NtfsEncryptionFsctl @ 0x1C0215700 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C02167D4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C02177D8 (NtfsGetMftRecord.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021C48C (NtfsQueryDirectAccessExtents.c)
 *     NtfsReadRawEncrypted @ 0x1C021E4E8 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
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
