/*
 * XREFs of NtfsTelemetryGuard @ 0x1C000D694
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCheckpointAllVolumes @ 0x1C01160D0 (NtfsCheckpointAllVolumes.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C01580AC (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C01AA9C0 (NtfsCorruptionWorker.c)
 *     NtfsQueryFileLayout @ 0x1C01C6C1C (NtfsQueryFileLayout.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DA49C (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( dword_1C0086080 <= 5u )
  {
    _InterlockedIncrement(&TelemetryGlobalData);
    return 0;
  }
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < v1 )
  {
    _InterlockedIncrement(&dword_1C0087644);
    return 0;
  }
  return 1;
}
