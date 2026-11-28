/*
 * XREFs of NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0255EF8
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0114710 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jqzr1tqxxsx_EtwWriteTransfer @ 0x1C005441C (McTemplateK0jqzr1tqxxsx_EtwWriteTransfer.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C01578C8 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C01578F4 (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C028EB08 (FsLibTelemetrySummarizeDeleteFileTableForEventLog.c)
 */

void __fastcall NtfsTelemetryPeriodicDeleteFileSummary(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r11
  __int64 v8; // rdi
  __int64 v9; // rbx
  void *v10; // rsi
  __int128 v11; // [rsp+70h] [rbp-38h] BYREF
  char v12; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+20h]

  v13 = 0LL;
  v11 = 0LL;
  v12 = 0;
  FsLibTelemetrySummarizeDeleteFileTableForEventLog(a2 + 9600, &v13, (unsigned int)PoolType);
  if ( v13 )
  {
    if ( *(_BYTE *)(v13 + 992) )
    {
      v14 = MEMORY[0xFFFFF78000000014];
      v4 = (MEMORY[0xFFFFF78000000014] - qword_1C0095EB8) / 10000000;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&v11, &v12);
      v6 = 0LL;
      v7 = v13;
      v8 = 0LL;
      while ( (unsigned int)v6 < *(unsigned __int16 *)(v13 + 976) )
      {
        v8 += *(_QWORD *)(v13 + 8 * v6 + 776);
        v6 = (unsigned int)(v6 + 1);
      }
      v9 = 0LL;
      v10 = (void *)*((_QWORD *)&v11 + 1);
      while ( (unsigned int)v9 < *(unsigned __int16 *)(v7 + 976) )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
        {
          McTemplateK0jqzr1tqxxsx_EtwWriteTransfer(
            (unsigned __int16)v11 >> 1,
            v5,
            2LL * (unsigned int)v9,
            a2 + 7864,
            (unsigned __int16)v11 >> 1,
            (__int64)v10,
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
            v4,
            *(_QWORD *)(v7 + 984),
            v8,
            *(const char **)(v7 + 16LL * (unsigned int)v9 + 8),
            *(_QWORD *)(v7 + 8 * v9 + 776));
          v7 = v13;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      if ( v12 )
        ExFreePoolWithTag(v10, 0);
    }
    FsLibTelemetryCleanupIoFailureSummary(&v13);
  }
}
