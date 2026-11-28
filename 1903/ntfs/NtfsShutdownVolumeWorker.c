/*
 * XREFs of NtfsShutdownVolumeWorker @ 0x1C0228C00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 */

void __fastcall NtfsShutdownVolumeWorker(unsigned int *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
