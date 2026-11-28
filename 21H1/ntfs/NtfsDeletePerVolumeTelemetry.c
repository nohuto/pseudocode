/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x1C0167C4C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0167060 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibTelemetryResetIoFailureTable @ 0x1C0158B5C (FsLibTelemetryResetIoFailureTable.c)
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C0167D4C (FsLibCleanupTelemetryVolumeIoPerfData.c)
 */

__int64 __fastcall NtfsDeletePerVolumeTelemetry(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rcx
  volatile __int64 *v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v1 = a1 + 9496;
  if ( *(_QWORD *)(a1 + 9496) )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 9544));
    FsLibTelemetryResetIoFailureTable(v1);
    v3 = (void *)_InterlockedExchange64((volatile __int64 *)v1, 0LL);
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    ExReleaseFastMutex((PFAST_MUTEX)(v1 + 48));
  }
  v4 = (volatile __int64 *)(a1 + 9600);
  if ( a1 != -9600 )
  {
    if ( *v4 )
    {
      v5 = (void *)_InterlockedExchange64(v4, 0LL);
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
  }
  v6 = *(void **)(a1 + 9688);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 9688) = 0LL;
  }
  v7 = *(void **)(a1 + 9696);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(a1 + 9696) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 8496) )
    _InterlockedDecrement(&dword_1C00959FC);
  return FsLibCleanupTelemetryVolumeIoPerfData();
}
