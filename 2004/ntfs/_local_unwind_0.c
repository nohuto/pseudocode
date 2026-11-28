/*
 * XREFs of _local_unwind_0 @ 0x1C00334E2
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C0045558 (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C0052368 (NtfsSortFileNames.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 *     NtfsBuildRelativeName @ 0x1C00F48A0 (NtfsBuildRelativeName.c)
 *     NtfsSetSparse @ 0x1C00F7E2C (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00FA220 (NtfsGetPurgeKernelEAState.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsReferenceMftView @ 0x1C01524E0 (NtfsReferenceMftView.c)
 *     NtfsOpenNewAttr @ 0x1C015BE00 (NtfsOpenNewAttr.c)
 *     NtfsLockVolumeInternal @ 0x1C0168B38 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FAC20 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01FB68C (NtfsCorruptLogReadRecord.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024122C (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C0287FE4 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C028B670 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
