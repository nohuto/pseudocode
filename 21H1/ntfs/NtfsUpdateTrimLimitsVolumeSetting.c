/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting @ 0x1C0235900
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01A37C8 (NtfsComputeTrimLimitsForVolume.c)
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, _DWORD *a2)
{
  if ( (a2[1] & 0x8000821) == 1 )
    NtfsComputeTrimLimitsForVolume(a2);
  return NtfsPurgeFileRecordCache(a1);
}
