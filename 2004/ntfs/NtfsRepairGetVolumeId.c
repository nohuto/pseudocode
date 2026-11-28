/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C010C4A4
 * Callers:
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsUnlockSystemFilePages @ 0x1C00232E0 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002CFB4 (NtfsLockSystemFilePages.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C01099F4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsLogIoLatencySummary @ 0x1C0113578 (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C015F520 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDismountVolume @ 0x1C0168F8C (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C0169A2C (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01A14B0 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01A16F0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01EB220 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01ED840 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F6F4C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C0201308 (NtfsEventLogCorruption.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020C788 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0214E54 (NtfsCreateUsnJournal.c)
 *     NtfsSendLogEvent @ 0x1C02311D0 (NtfsSendLogEvent.c)
 *     NtfsFsLimitationWorker @ 0x1C02332E0 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0234FF8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C02407E4 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0249AE4 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024CAF4 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0254C78 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0254E90 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C010C578 (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  unsigned int v9; // ecx
  int v10; // edx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7928), 1u);
  if ( *(_WORD *)(a2 + 7912) )
  {
    if ( RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7912), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(_UNICODE_STRING *)a4 = StringOut;
      *a5 = 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7928));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 248);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v8 + 6);
      if ( v9 > 0x40 || (v10 = *(unsigned __int16 *)(v8 + 6), (v9 & 1) != 0) )
        v10 = 0;
      if ( v10 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.MaximumLength = v9;
        StringIn.Length = v9;
        StringIn.Buffer = (PWCH)(v8 + 32);
        if ( RtlDuplicateUnicodeString(0, &StringIn, &StringOut) >= 0 )
        {
          *(_UNICODE_STRING *)a4 = StringOut;
          *a5 = 1;
        }
      }
    }
  }
}
