/*
 * XREFs of FsLibTelemetryCleanupIoFailureSummary @ 0x1C00B3BC8
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C00B3BF4 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C015A8F8 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibTelemetryCleanupIoFailureSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
