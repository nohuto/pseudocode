/*
 * XREFs of NtfsShutdownVolumeWorker @ 0x1C0252730
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C0252524 (NtfsShutdownVolume.c)
 */

void __fastcall NtfsShutdownVolumeWorker(_DWORD *a1, __int64 a2)
{
  NtfsShutdownVolume(a1, a2, 1);
}
