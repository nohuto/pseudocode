/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01D9970
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsLockVolume @ 0x1C0125FCC (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01263D0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  bool v2; // r8

  v2 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    if ( (dword_1C0087210 & 0x80000) == 0 )
      v2 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0;
    *(_BYTE *)(a2 + 5201) = v2;
  }
  return NtfsPurgeFileRecordCache(a1);
}
