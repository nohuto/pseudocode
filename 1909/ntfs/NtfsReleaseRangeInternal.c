/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C0026690
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C0007D20 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0011340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013DCC (NtfsPrepareComplexBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0015CD8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001AB50 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002D0B0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C0178244 (NtfsFileLevelTrim.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeExclusive @ 0x1C0001678 (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C00266F8 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRange @ 0x1C005EC44 (FsLibUnlockRange.c)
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
    v3 = FsLibUnlockRangeShared(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v2 & 2) != 0 )
  {
    v3 = FsLibUnlockRangeExclusive(*((__int64 **)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else
  {
    v3 = -1073741698;
  }
  if ( v3 >= 0 )
    *a1 &= 0xFFFFFFFC;
  return v3 >= 0;
}
