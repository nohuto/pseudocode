/*
 * XREFs of NtfsShutdownVirtualVolumeWorker @ 0x1C0252B90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsShutdownVolume @ 0x1C0252BB4 (NtfsShutdownVolume.c)
 */

__int64 __fastcall NtfsShutdownVirtualVolumeWorker(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
    return NtfsShutdownVolume(a1, a2);
  return result;
}
