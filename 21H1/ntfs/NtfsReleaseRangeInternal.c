/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C0024D34
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0009114 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C000A580 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C000F530 (NtfsNonCachedIo.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0021930 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00233AC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0023448 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsFileLevelTrim @ 0x1C0148FF0 (NtfsFileLevelTrim.c)
 *     NtfsZeroData @ 0x1C0159E68 (NtfsZeroData.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C0024C98 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C0024D9C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRange @ 0x1C00640CC (FsLibUnlockRange.c)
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
