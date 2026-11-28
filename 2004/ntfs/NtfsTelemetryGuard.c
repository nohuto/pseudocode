/*
 * XREFs of NtfsTelemetryGuard @ 0x1C0016DE8
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00CB284 (NtfsQueryFileLayout.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonSetEa @ 0x1C00F80B0 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryEa @ 0x1C012DBB0 (NtfsCommonQueryEa.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C0200CD0 (NtfsCorruptionWorker.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsPutBlackboxRecord @ 0x1C02324D4 (NtfsPutBlackboxRecord.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0234FF8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteReparsePoint @ 0x1C023AFC4 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1C0094078 <= 5 )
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
    _InterlockedIncrement(&dword_1C0094EA4);
  }
  return 0;
}
