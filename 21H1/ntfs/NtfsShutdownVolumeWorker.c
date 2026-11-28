/*
 * XREFs of NtfsShutdownVolumeWorker @ 0x1C0252DC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C0252BB4 (NtfsShutdownVolume.c)
 */

void __fastcall NtfsShutdownVolumeWorker(_DWORD *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
