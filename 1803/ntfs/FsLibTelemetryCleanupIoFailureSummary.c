/*
 * XREFs of FsLibTelemetryCleanupIoFailureSummary @ 0x1C011A11C
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C00A3C0C (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C013A360 (NtfsTelemetryPeriodicIoFailureSummary.c)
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
