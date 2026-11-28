/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C015103C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01504B8 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibTelemetryResetIoFailureTable @ 0x1C00B3B2C (FsLibTelemetryResetIoFailureTable.c)
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C01510E0 (FsLibCleanupTelemetryVolumeIoPerfData.c)
 */

__int64 __fastcall NtfsDeletePerVolumeTelemetry(_QWORD *a1)
{
  volatile __int64 *v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = a1 + 1170;
  FsLibTelemetryResetIoFailureTable((__int64)(a1 + 1170));
  v3 = (void *)_InterlockedExchange64(v1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)a1[1183];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[1183] = 0LL;
  }
  v5 = (void *)a1[1184];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[1184] = 0LL;
  }
  if ( a1[1047] )
    _InterlockedDecrement(&dword_1C008EA3C);
  return FsLibCleanupTelemetryVolumeIoPerfData();
}
