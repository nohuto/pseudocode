/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C01578F4
 * Callers:
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsUnlockSystemFilePages @ 0x1C0016E30 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002CA24 (NtfsLockSystemFilePages.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C0154E44 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsLogIoLatencySummary @ 0x1C015E698 (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C0165A44 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C01A2760 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01A29A0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01EC260 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EE880 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F800C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C02023C8 (NtfsEventLogCorruption.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020D848 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsSendLogEvent @ 0x1C0232290 (NtfsSendLogEvent.c)
 *     NtfsFsLimitationWorker @ 0x1C02343A0 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02360B8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0241A64 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024DD74 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0255EF8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0256110 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C01579C8 (NtfsFillVcbVolumeName.c)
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
