/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0159448
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00C9330 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C00502EC (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C0134F68 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C01594C8 (FsLibTelemetrySummarizeIoFailureTableForEventLog.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(int a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // r12
  __int64 v6; // [rsp+A0h] [rbp-38h] BYREF
  PVOID P; // [rsp+A8h] [rbp-30h]
  char v8; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v9; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+20h]

  v6 = 0LL;
  P = 0LL;
  v8 = 0;
  FsLibTelemetrySummarizeIoFailureTableForEventLog(a2 + 9360, &v9);
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 2564) )
    {
      v10 = MEMORY[0xFFFFF78000000014];
      v5 = (MEMORY[0xFFFFF78000000014] - qword_1C008F730) / 10000000;
      LOBYTE(v4) = 1;
      NtfsRepairGetVolumeId(a1, a2, v4, (unsigned int)&v6, (__int64)&v8);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
          (unsigned __int16)v6 >> 1,
          v9 + 1280,
          v9 + 1024,
          a2 + 7744,
          (unsigned __int16)v6 >> 1,
          (__int64)P,
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
          v5,
          *(_DWORD *)(v9 + 2568),
          *(_DWORD *)(v9 + 2576),
          *(_DWORD *)(v9 + 2572),
          *(_DWORD *)(v9 + 2580),
          *(_DWORD *)(v9 + 2560),
          v9 + 1536,
          v9 + 2048,
          v9 + 1792,
          v9 + 2304,
          v9 + 1024,
          v9 + 1280);
      if ( v8 )
        ExFreePoolWithTag(P, 0);
    }
    FsLibTelemetryCleanupIoFailureSummary(&v9);
  }
}
