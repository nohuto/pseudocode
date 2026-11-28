/*
 * XREFs of _local_unwind_0 @ 0x1C002FB4F
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C00434AC (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C004E874 (NtfsSortFileNames.c)
 *     NtfsSetDispositionInfo @ 0x1C00E2354 (NtfsSetDispositionInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReferenceMftView @ 0x1C00F0EF0 (NtfsReferenceMftView.c)
 *     NtfsOpenNewAttr @ 0x1C00F9438 (NtfsOpenNewAttr.c)
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 *     NtfsBuildRelativeName @ 0x1C0136620 (NtfsBuildRelativeName.c)
 *     NtfsLockVolumeInternal @ 0x1C0150128 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01D30D0 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01D3A40 (NtfsCorruptLogReadRecord.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0218F14 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C025DB64 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C02611D4 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
