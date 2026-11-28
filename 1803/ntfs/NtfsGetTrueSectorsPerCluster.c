/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C00281E8
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0140FF8 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C02219E0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
