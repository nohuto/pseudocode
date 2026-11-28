/*
 * XREFs of FsLibTelemetryCleanupIoFailureSummary @ 0x1C012FF2C
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C00AFF28 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C014AA18 (NtfsTelemetryPeriodicIoFailureSummary.c)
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
