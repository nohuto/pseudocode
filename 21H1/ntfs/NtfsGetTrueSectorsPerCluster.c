/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C002F8B8
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C0193DF4 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C0282400 (NtfsPerformVerifyOperation.c)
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
