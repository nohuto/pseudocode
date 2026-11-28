/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C0114658
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C012C730 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C0114670 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
