/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x1C013A360
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ADB50 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9 @ 0x1C004BFCC (McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C011A11C (FsLibTelemetryCleanupIoFailureSummary.c)
 *     FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C013A3D8 (FsLibTelemetrySummarizeIoFailureTableForEventLog.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(int a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // r12
  unsigned __int16 v6; // [rsp+A0h] [rbp-38h] BYREF
  PVOID P; // [rsp+A8h] [rbp-30h]
  char v8; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v9; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+20h]

  v8 = 0;
  FsLibTelemetrySummarizeIoFailureTableForEventLog(a2 + 9072, &v9);
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 2564) )
    {
      v10 = MEMORY[0xFFFFF78000000014];
      v5 = (MEMORY[0xFFFFF78000000014] - qword_1C0087650) / 10000000;
      LOBYTE(v4) = 1;
      NtfsRepairGetVolumeId(a1, a2, v4, (unsigned int)&v6, (__int64)&v8);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1tqqqqqqQR9QR9QR9QR9QR9QR9(
          v6 >> 1,
          v9 + 1280,
          v9 + 1024,
          a2 + 7464,
          v6 >> 1,
          (__int64)P,
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL)) & 1,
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
