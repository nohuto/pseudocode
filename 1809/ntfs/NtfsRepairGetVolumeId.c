/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1C016098C
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C00B19BC (NtfsLogIoLatencySummary.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C01320D0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 *     NtfsTelemetryMount @ 0x1C014A0A8 (NtfsTelemetryMount.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C014AA18 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C0160120 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C016024C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsOnDiskFullWorker @ 0x1C01B27B0 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01BD170 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsEventLogCorruption @ 0x1C01C6FCC (NtfsEventLogCorruption.c)
 *     NtfsSendLogEvent @ 0x1C01C9320 (NtfsSendLogEvent.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01D34E4 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C020B968 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C0217AE8 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1C01619EC (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  USHORT v9; // cx
  int v10; // edx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  NtfsFillVcbVolumeName(a1, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7808), 1u);
  if ( *(_WORD *)(a2 + 7792) && RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)(a2 + 7792), &StringOut) >= 0 )
  {
    *(_UNICODE_STRING *)a4 = StringOut;
    *a5 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7808));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 240);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v10 = v9, (v9 & 1) != 0) )
        v10 = 0;
      if ( v10 )
      {
        StringIn.MaximumLength = *(_WORD *)(v8 + 6);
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
