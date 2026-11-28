/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0234F60
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsLockVolume @ 0x1C0164738 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  bool v2; // r8

  v2 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    if ( (dword_1C0096350 & 0x80000) == 0 )
      v2 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0;
    *(_BYTE *)(a2 + 5569) = v2;
  }
  return NtfsPurgeFileRecordCache(a1);
}
