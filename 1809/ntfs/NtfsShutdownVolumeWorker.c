/*
 * XREFs of NtfsShutdownVolumeWorker @ 0x1C021C310
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 */

void __fastcall NtfsShutdownVolumeWorker(unsigned int *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
