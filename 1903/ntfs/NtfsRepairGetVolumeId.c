/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C015C1E8
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C014B9AC (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C014DAE0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0150EDC (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C0155480 (NtfsTelemetryMount.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0159448 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C015ABB0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C015BA6C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsOnDiskFullWorker @ 0x1C01C6BD0 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01CF7E0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C01D962C (NtfsEventLogCorruption.c)
 *     NtfsSendLogEvent @ 0x1C01DB7D0 (NtfsSendLogEvent.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01E6D9C (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C020E740 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0218568 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0224410 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C015F1E8 (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  USHORT v9; // cx
  int v10; // edx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *(_QWORD *)&StringOut.Length = 0LL;
  *a5 = 0;
  StringOut.Buffer = 0LL;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7808), 1u);
  if ( *(_WORD *)(a2 + 7792) )
  {
    if ( RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7792), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(_UNICODE_STRING *)a4 = StringOut;
      *a5 = 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7808));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 248);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v10 = v9, (v9 & 1) != 0) )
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
