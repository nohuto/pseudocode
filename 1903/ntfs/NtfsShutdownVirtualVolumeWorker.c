/*
 * XREFs of NtfsShutdownVirtualVolumeWorker @ 0x1C0228A00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 */

__int64 __fastcall NtfsShutdownVirtualVolumeWorker(void *a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    return NtfsShutdownVolume(a1, a2);
  return result;
}
