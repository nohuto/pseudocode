/*
 * XREFs of _local_unwind_0 @ 0x1C003192F
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C0041684 (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C004E338 (NtfsSortFileNames.c)
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReferenceMftView @ 0x1C00F9310 (NtfsReferenceMftView.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsOpenNewAttr @ 0x1C01165DC (NtfsOpenNewAttr.c)
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 *     NtfsBuildRelativeName @ 0x1C0130090 (NtfsBuildRelativeName.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01C09A8 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01C131C (NtfsCorruptLogReadRecord.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C020C2C8 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C0252C7C (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
