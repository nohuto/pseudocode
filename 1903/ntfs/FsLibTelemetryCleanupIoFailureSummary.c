/*
 * XREFs of FsLibTelemetryCleanupIoFailureSummary @ 0x1C0134F68
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C013316C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0159448 (NtfsTelemetryPeriodicIoFailureSummary.c)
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
