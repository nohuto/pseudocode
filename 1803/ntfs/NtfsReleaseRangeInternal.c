/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C001C900
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0005694 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001C340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023B60 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0040110 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C001C968 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C002731C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRange @ 0x1C00587C8 (FsLibUnlockRange.c)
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
