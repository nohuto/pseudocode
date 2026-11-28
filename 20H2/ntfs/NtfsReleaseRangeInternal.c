/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C0024764
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000A828 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000BB70 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0010770 (NtfsNonCachedIo.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C001C9E0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0022DDC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0022E78 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsFileLevelTrim @ 0x1C0146094 (NtfsFileLevelTrim.c)
 *     NtfsZeroData @ 0x1C01590C8 (NtfsZeroData.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C00246C8 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C00247CC (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRange @ 0x1C0063AFC (FsLibUnlockRange.c)
 */

bool __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  int v3; // eax

  v2 = *a1;
  if ( (v2 & 3) == 3 )
  {
    v3 = FsLibUnlockRange(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v2 & 1) != 0 )
  {
    v3 = FsLibUnlockRangeShared(*((__int64 **)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v2 & 2) != 0 )
  {
    v3 = FsLibUnlockRangeExclusive(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else
  {
    v3 = -1073741698;
  }
  if ( v3 >= 0 )
    *a1 &= 0xFFFFFFFC;
  return v3 >= 0;
}
