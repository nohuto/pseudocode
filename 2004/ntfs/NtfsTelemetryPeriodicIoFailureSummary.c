/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0254E90
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C012D920 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21QR21QR21_EtwWriteTransfer @ 0x1C0053CB8 (McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21QR21QR21_EtwWriteTransfer.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C010C478 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C028DA3C (FsLibTelemetrySummarizeIoFailureTableForEventLog.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // [rsp+108h] [rbp-60h] BYREF
  __int64 v6; // [rsp+110h] [rbp-58h]
  __int128 v7; // [rsp+118h] [rbp-50h] BYREF
  char v9; // [rsp+180h] [rbp+18h] BYREF
  __int64 v10; // [rsp+188h] [rbp+20h]

  v5 = 0LL;
  v7 = 0LL;
  v9 = 0;
  FsLibTelemetrySummarizeIoFailureTableForEventLog(a2 + 9496, &v5, (unsigned int)PoolType);
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 2564) )
    {
      v10 = MEMORY[0xFFFFF78000000014];
      v6 = (MEMORY[0xFFFFF78000000014] - qword_1C0094EB0) / 10000000;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&v7, &v9);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
      {
        v4 = *(_DWORD *)(a2 + 6708);
        LODWORD(v10) = *(unsigned __int16 *)(a2 + 6776) >> 1;
        if ( (unsigned int)(v4 - 1) > 0x10 )
          LOBYTE(v4) = 0;
        McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21QR21QR21_EtwWriteTransfer(
          (unsigned __int16)v7 >> 1,
          a2,
          v5 + 1024,
          a2 + 7864,
          (unsigned __int16)v7 >> 1,
          *((__int64 *)&v7 + 1),
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
          a2 + 7848,
          *(unsigned __int16 *)(a2 + 6712) >> 1,
          *(_QWORD *)(a2 + 6720),
          *(unsigned __int16 *)(a2 + 6728) >> 1,
          *(_QWORD *)(a2 + 6736),
          *(unsigned __int16 *)(a2 + 6744) >> 1,
          *(_QWORD *)(a2 + 6752),
          *(unsigned __int16 *)(a2 + 6760) >> 1,
          *(_QWORD *)(a2 + 6768),
          v4,
          v10,
          *(_QWORD *)(a2 + 6784),
          v6,
          *(_DWORD *)(v5 + 2568),
          *(_DWORD *)(v5 + 2576),
          *(_DWORD *)(v5 + 2572),
          *(_DWORD *)(v5 + 2580),
          *(_DWORD *)(v5 + 2560),
          v5 + 1536,
          v5 + 2048,
          v5 + 1792,
          v5 + 2304,
          v5 + 1024,
          v5 + 1280);
      }
      if ( v9 )
        ExFreePoolWithTag(*((PVOID *)&v7 + 1), 0);
    }
    FsLibTelemetryCleanupIoFailureSummary(&v5);
  }
}
