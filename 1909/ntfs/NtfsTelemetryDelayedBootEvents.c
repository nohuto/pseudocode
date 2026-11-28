/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C011AB34
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C011DC00 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C011AB48 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
