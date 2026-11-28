/*
 * XREFs of NtfsTelemetryGuard @ 0x1C00093B4
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00CBDA4 (NtfsQueryFileLayout.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsCheckpointAllVolumes @ 0x1C00FC7E0 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00FD9D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryEa @ 0x1C00FDC60 (NtfsCommonQueryEa.c)
 *     NtfsDismountVolume @ 0x1C0168834 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE76C (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EF210 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C0202690 (NtfsCorruptionWorker.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022CE98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsPutBlackboxRecord @ 0x1C0233DE4 (NtfsPutBlackboxRecord.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0236908 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C8D4 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1C0095078 <= 5 )
  {
    _InterlockedIncrement(&TelemetryGlobalData);
  }
  else
  {
    v3 = 0LL;
    v4 = 0LL;
    IoGetStackLimits(&v4, &v3);
    if ( (unsigned __int64)&v3 - v4 >= v1 )
      return 1;
    _InterlockedIncrement(&dword_1C0095EA4);
  }
  return 0;
}
