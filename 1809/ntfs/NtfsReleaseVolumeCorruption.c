/*
 * XREFs of NtfsReleaseVolumeCorruption @ 0x1C004079C
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseVolumeCorruption(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 6728));
}
